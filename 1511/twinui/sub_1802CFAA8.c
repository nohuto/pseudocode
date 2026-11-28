/*
 * XREFs of sub_1802CFAA8 @ 0x1802CFAA8
 * Callers:
 *     sub_1802D0AB0 @ 0x1802D0AB0 (sub_1802D0AB0.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1802D0718 @ 0x1802D0718 (sub_1802D0718.c)
 */

__int64 __fastcall sub_1802CFAA8(
        __int64 a1,
        __int64 a2,
        IUnknown *a3,
        __int64 a4,
        int a5,
        const WCHAR *a6,
        const WCHAR *a7)
{
  _QWORD *v7; // rbp
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  unsigned __int64 v14; // rbx
  unsigned __int64 v15; // r9
  __int64 v17; // [rsp+20h] [rbp-28h]

  v7 = (_QWORD *)(a1 + 8);
  unknown_libname_1((_QWORD *)(a1 + 8));
  unknown_libname_1((_QWORD *)(a1 + 16));
  unknown_libname_1((_QWORD *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = 0;
  unknown_libname_1((_QWORD *)(a1 + 48));
  *(_DWORD *)a1 = 0;
  sub_1802D0718(v11);
  sub_1802D0718(a4);
  v14 = -1LL;
  if ( !*v7 && a6 )
  {
    v15 = -1LL;
    do
      ++v15;
    while ( a6[v15] );
    sub_1800B2050(v13, v12, a6, v15, v17, v7);
  }
  if ( !*(_QWORD *)(a1 + 16) && a7 )
  {
    do
      ++v14;
    while ( a7[v14] );
    sub_1800B2050(v13, v12, a7, v14, v17, (_QWORD *)(a1 + 16));
  }
  SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  *(_DWORD *)(a1 + 32) = a5;
  return a1;
}
