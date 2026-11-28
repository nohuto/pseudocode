/*
 * XREFs of sub_1802CFCD8 @ 0x1802CFCD8
 * Callers:
 *     sub_1802D0A00 @ 0x1802D0A00 (sub_1802D0A00.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1802D0718 @ 0x1802D0718 (sub_1802D0718.c)
 */

__int64 __fastcall sub_1802CFCD8(__int64 a1, __int64 a2, IUnknown *a3, int a4, __int64 a5, const WCHAR *a6)
{
  _QWORD *v6; // rdi
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int64 v13; // r9
  __int64 result; // rax
  __int64 v15; // [rsp+20h] [rbp-18h]

  v6 = (_QWORD *)(a1 + 8);
  unknown_libname_1((_QWORD *)(a1 + 8));
  unknown_libname_1((_QWORD *)(a1 + 16));
  unknown_libname_1((_QWORD *)(a1 + 24));
  unknown_libname_1((_QWORD *)(a1 + 48));
  *(_DWORD *)a1 = 7;
  sub_1802D0718(v10);
  if ( !*v6 && a6 )
  {
    v13 = -1LL;
    do
      ++v13;
    while ( a6[v13] );
    sub_1800B2050(v12, v11, a6, v13, v15, v6);
  }
  SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  result = a1;
  *(_DWORD *)(a1 + 40) = a4;
  *(_BYTE *)(a1 + 44) = 1;
  return result;
}
