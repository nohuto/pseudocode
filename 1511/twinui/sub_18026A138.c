/*
 * XREFs of sub_18026A138 @ 0x18026A138
 * Callers:
 *     sub_18026A9AC @ 0x18026A9AC (sub_18026A9AC.c)
 *     sub_18057767C @ 0x18057767C (sub_18057767C.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     sub_18026A044 @ 0x18026A044 (sub_18026A044.c)
 */

__int64 __fastcall sub_18026A138(__int64 a1, __int64 a2, ITEMIDLIST *a3, _QWORD *a4)
{
  IUnknown *v5; // r8
  __int64 v6; // rcx
  int v7; // ebx
  void *v8; // r8
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp+18h] BYREF

  ppidl = a3;
  *a4 = 0LL;
  unknown_libname_1(&ppidl);
  v7 = SHGetIDListFromObject(v5, &ppidl);
  if ( v7 >= 0 )
    v7 = sub_18026A044(v6, (__int64)ppidl, v8, a4);
  sub_1800E4E50((void **)&ppidl);
  return (unsigned int)v7;
}
