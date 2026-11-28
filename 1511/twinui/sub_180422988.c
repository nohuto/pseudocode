/*
 * XREFs of sub_180422988 @ 0x180422988
 * Callers:
 *     sub_180413F88 @ 0x180413F88 (sub_180413F88.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 */

__int64 __fastcall sub_180422988(const WCHAR *a1, _QWORD *a2)
{
  __int64 result; // rax
  unsigned __int64 v3; // r9
  __int64 v4; // [rsp+20h] [rbp-18h]

  result = 0LL;
  *a2 = 0LL;
  if ( a1 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a1[v3] );
    return sub_1800B2050((__int64)a1, (__int64)a2, a1, v3, v4, a2);
  }
  return result;
}
