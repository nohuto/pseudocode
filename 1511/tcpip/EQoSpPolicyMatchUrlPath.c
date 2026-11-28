/*
 * XREFs of EQoSpPolicyMatchUrlPath @ 0x1C01492B4
 * Callers:
 *     EQoSPolicyFindUrlMatchInTable @ 0x1C0147FF8 (EQoSPolicyFindUrlMatchInTable.c)
 * Callees:
 *     memcmp @ 0x1C00BCD40 (memcmp.c)
 */

char __fastcall EQoSpPolicyMatchUrlPath(__m128i *a1, __int16 *a2, char a3)
{
  unsigned __int16 v4; // di
  __int64 v5; // rsi
  unsigned __int16 v6; // bx
  int v7; // eax
  __int16 v8; // cx
  unsigned __int16 v9; // bx
  unsigned __int16 v10; // di
  __m128i v12; // [rsp+20h] [rbp-18h]

  v4 = _mm_cvtsi128_si32(*a1);
  v12 = *a1;
  v5 = a1->m128i_i64[1];
  if ( v4 != 2 && *(_WORD *)(v12.m128i_i64[1] + 2 * ((unsigned __int64)v4 >> 1) - 2) == 47 )
    v4 -= 2;
  v6 = *a2;
  if ( (unsigned __int16)*a2 > v4 )
    return 0;
  v7 = memcmp(*((const void **)a2 + 1), (const void *)v12.m128i_i64[1], v6);
  v8 = 0;
  if ( v7 )
    return 0;
  v9 = v6 >> 1;
  v10 = v4 >> 1;
  if ( v9 != 1 && v10 > v9 && *(_WORD *)(v5 + 2LL * v9) != 47 )
    return 0;
  if ( !a3 && v10 != v9 )
  {
    if ( v9 == 1 )
      v9 = 0;
    while ( v9 < v10 )
    {
      if ( *(_WORD *)(v5 + 2LL * v9) == 47 && (unsigned __int16)++v8 > 1u )
        return 0;
      ++v9;
    }
  }
  return 1;
}
