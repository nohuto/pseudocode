/*
 * XREFs of sub_180468D98 @ 0x180468D98
 * Callers:
 *     sub_18046D544 @ 0x18046D544 (sub_18046D544.c)
 *     sub_18046DEA4 @ 0x18046DEA4 (sub_18046DEA4.c)
 *     sub_18048ACF0 @ 0x18048ACF0 (sub_18048ACF0.c)
 * Callees:
 *     sub_180468350 @ 0x180468350 (sub_180468350.c)
 */

__int64 __fastcall sub_180468D98(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_180468350(a1) )
    return a1;
  return v1;
}
