/*
 * XREFs of sub_18054C23C @ 0x18054C23C
 * Callers:
 *     sub_180456880 @ 0x180456880 (sub_180456880.c)
 *     sub_1804607F8 @ 0x1804607F8 (sub_1804607F8.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_1802CD6C8 @ 0x1802CD6C8 (sub_1802CD6C8.c)
 */

_BOOL8 sub_18054C23C()
{
  IUnknown *v0; // r8
  BOOL v1; // ebx
  LPITEMIDLIST ppidl; // [rsp+38h] [rbp+10h] BYREF

  unknown_libname_1(&ppidl);
  v1 = 0;
  if ( SHGetIDListFromObject(v0, &ppidl) >= 0 )
    v1 = sub_1802CD6C8(ppidl) != 0;
  sub_1800E4E50((void **)&ppidl);
  return v1;
}
