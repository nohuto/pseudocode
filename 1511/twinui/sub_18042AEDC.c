/*
 * XREFs of sub_18042AEDC @ 0x18042AEDC
 * Callers:
 *     sub_180429734 @ 0x180429734 (sub_180429734.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_18042AEDC(__int64 a1, const WCHAR *a2)
{
  unsigned int v2; // ebx
  _QWORD *v4; // rsi
  __int64 v5; // rdx
  __int64 v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v9; // [rsp+20h] [rbp-18h]

  v2 = 0;
  if ( a2 )
  {
    v4 = (_QWORD *)(a1 + 48);
    CoTaskMemFree(*(LPVOID *)(a1 + 48));
    v7 = -1LL;
    do
      ++v7;
    while ( a2[v7] );
    return (unsigned int)sub_1800B2050(v6, v5, a2, v7, v9, v4);
  }
  return v2;
}
