/*
 * XREFs of sub_180487FB4 @ 0x180487FB4
 * Callers:
 *     sub_180478DD0 @ 0x180478DD0 (sub_180478DD0.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_180487FB4(__int64 a1, int a2, const WCHAR *a3)
{
  _QWORD *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 result; // rax
  __int64 v9; // [rsp+20h] [rbp-18h]

  if ( a2 )
  {
    if ( a2 != 1 )
      return result;
    v4 = (_QWORD *)(a1 + 24);
    CoTaskMemFree(*(LPVOID *)(a1 + 24));
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
  }
  else
  {
    v4 = (_QWORD *)(a1 + 16);
    CoTaskMemFree(*(LPVOID *)(a1 + 16));
    v7 = -1LL;
    do
      ++v7;
    while ( a3[v7] );
  }
  return sub_1800B2050(v6, v5, a3, v7, v9, v4);
}
