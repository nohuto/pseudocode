/*
 * XREFs of _errno_0 @ 0x18000E706
 * Callers:
 *     _recalloc @ 0x18000E390 (_recalloc.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
int *__cdecl errno_0()
{
  return _errno();
}
