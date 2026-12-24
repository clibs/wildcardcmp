
#include <stdlib.h>
#include <assert.h>
#include "wildcardcmp.h"

int
main(void) {
  // positive
  assert(1 == wildcardcmp("foo*", "foo"));
  assert(1 == wildcardcmp("foobar", "foobar"));
  assert(1 == wildcardcmp("*", "foobar"));
  assert(1 == wildcardcmp("foo*", "foobar"));
  assert(1 == wildcardcmp("fo*bar", "foobar"));
  assert(1 == wildcardcmp("*bar", "foobar"));
  assert(1 == wildcardcmp("f*b*r", "foobar"));
  assert(1 == wildcardcmp("f**b*r", "foobar"));
  assert(1 == wildcardcmp("f*", "foobar"));
  // negative
  assert(0 == wildcardcmp("FOOBAR", "foobar"));
  assert(0 == wildcardcmp("foo", "foobar"));
  assert(0 == wildcardcmp("bar*", "foobar"));
  assert(0 == wildcardcmp("f*R", "foobar"));
  assert(0 == wildcardcmp("a", ""));
  assert(0 == wildcardcmp("foobar", "foo"));
  assert(0 == wildcardcmp("foo*bar", "foo"));
  assert(0 == wildcardcmp("*bar", ""));
  assert(1 == wildcardcmp("", ""));
  assert(1 == wildcardcmp("*", ""));
  assert(1 == wildcardcmp("foo**", "foo"));
  // malformed
  assert(0 == wildcardcmp(NULL, "foobar"));
  assert(0 == wildcardcmp("foobar", NULL));
  // the whole point of this lib
  char *DEBUG = "clib:*";
  assert(1 == wildcardcmp(DEBUG, "clib:package"));
  assert(1 == wildcardcmp(DEBUG, "clib:install"));
  assert(1 == wildcardcmp(DEBUG, "clib:search"));
  assert(1 == wildcardcmp(DEBUG, "clib:help"));
  return 0;
}
