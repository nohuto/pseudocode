/*
 * XREFs of sub_1802CFC2C @ 0x1802CFC2C
 * Callers:
 *     sub_1802D0A58 @ 0x1802D0A58 (sub_1802D0A58.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1802D0718 @ 0x1802D0718 (sub_1802D0718.c)
 */

__int64 __fastcall sub_1802CFC2C(__int64 a1, __int64 a2, IUnknown *a3, int a4, const WCHAR *a5)
{
  _QWORD *v8; // rdx
  __int64 v9; // rcx
  __int16 v10; // r10
  unsigned __int64 v11; // r9
  __int64 result; // rax
  __int64 v13; // [rsp+20h] [rbp-18h]

  unknown_libname_1((_QWORD *)(a1 + 8));
  unknown_libname_1((_QWORD *)(a1 + 16));
  unknown_libname_1((_QWORD *)(a1 + 24));
  *(_BYTE *)(a1 + 44) = 0;
  unknown_libname_1((_QWORD *)(a1 + 48));
  *(_DWORD *)a1 = 2;
  if ( a5 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( a5[v11] != v10 );
    sub_1800B2050(v9, (__int64)v8, a5, v11, v13, v8);
  }
  else
  {
    sub_1802D0718(a3);
  }
  SHGetIDListFromObject(a3, (LPITEMIDLIST *)(a1 + 24));
  result = a1;
  *(_DWORD *)(a1 + 40) = a4;
  return result;
}
