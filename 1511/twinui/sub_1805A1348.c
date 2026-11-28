/*
 * XREFs of sub_1805A1348 @ 0x1805A1348
 * Callers:
 *     sub_1802F18F8 @ 0x1802F18F8 (sub_1802F18F8.c)
 *     sub_1805A138C @ 0x1805A138C (sub_1805A138C.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_180550788 @ 0x180550788 (sub_180550788.c)
 */

__int64 sub_1805A1348()
{
  __int64 v0; // r9
  unsigned int v1; // ebx
  void *v3; // [rsp+38h] [rbp+10h] BYREF

  unknown_libname_1(&v3);
  v1 = sub_180550788(v0, (__int64)&xmmword_18060DB80, (LPITEMIDLIST *)&v3);
  sub_1800E4E50(&v3);
  return v1;
}
