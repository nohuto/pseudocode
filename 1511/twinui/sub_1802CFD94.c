/*
 * XREFs of sub_1802CFD94 @ 0x1802CFD94
 * Callers:
 *     sub_1802D0C40 @ 0x1802D0C40 (sub_1802D0C40.c)
 *     sub_1802D0E50 @ 0x1802D0E50 (sub_1802D0E50.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1802D0718 @ 0x1802D0718 (sub_1802D0718.c)
 */

__int64 __fastcall sub_1802CFD94(__int64 a1, __int64 a2, IUnknown *a3, const WCHAR *a4)
{
  void **v7; // rsi
  int v8; // r10d
  __int64 v9; // r8
  __int64 v10; // rdx
  __int64 v11; // rcx
  unsigned __int64 v12; // r9
  void *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-28h]

  unknown_libname_1((_QWORD *)(a1 + 8));
  unknown_libname_1((_QWORD *)(a1 + 16));
  unknown_libname_1((_QWORD *)(a1 + 24));
  v7 = (void **)(a1 + 48);
  *(_BYTE *)(a1 + 44) = 0;
  unknown_libname_1((_QWORD *)(a1 + 48));
  *(_DWORD *)a1 = v8;
  sub_1802D0718(v9);
  SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  if ( a4 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a4[v12] );
    sub_1800B2050(v11, v10, a4, v12, v15, (_QWORD *)(a1 + 48));
  }
  else
  {
    v13 = *v7;
    *v7 = 0LL;
    CoTaskMemFree(v13);
  }
  return a1;
}
