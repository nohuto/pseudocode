/*
 * XREFs of sub_180438108 @ 0x180438108
 * Callers:
 *     sub_180437588 @ 0x180437588 (sub_180437588.c)
 *     sub_1804385F0 @ 0x1804385F0 (sub_1804385F0.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180438108(__int64 a1, const WCHAR *a2, _QWORD *a3)
{
  unsigned __int64 v6; // rbp
  __int64 v7; // rdi
  __int64 i; // rsi

  if ( a3 )
    *a3 = 0LL;
  v6 = *(_QWORD *)(a1 + 168);
  v7 = 0LL;
  if ( !v6 )
    return 0;
  for ( i = 0LL; CompareStringOrdinal(a2, -1, *(LPCWCH *)(i + *(_QWORD *)(a1 + 160)), -1, 1) != 2; i += 32LL )
  {
    if ( ++v7 >= v6 )
      return 0;
  }
  if ( a3 )
    *a3 = v7;
  return 1;
}
