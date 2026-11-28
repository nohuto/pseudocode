/*
 * XREFs of sub_180037450 @ 0x180037450
 * Callers:
 *     sub_18005F160 @ 0x18005F160 (sub_18005F160.c)
 * Callees:
 *     sub_180037250 @ 0x180037250 (sub_180037250.c)
 */

__m128 __fastcall sub_180037450(__int64 a1)
{
  __int64 v1; // rdi
  __int128 v4; // xmm6

  v1 = a1 - 200;
  if ( (unsigned int)sub_180037250(a1 - 200) )
  {
    v4 = COERCE_UNSIGNED_INT64((double)*(int *)(a1 + 48));
    *(double *)&v4 = *(double *)&v4 * 100.0 / (double)(int)sub_180037250(v1);
    return (__m128)v4;
  }
  else
  {
    return (__m128)0LL;
  }
}
