/*
 * XREFs of sub_180468D30 @ 0x180468D30
 * Callers:
 *     sub_18046DA64 @ 0x18046DA64 (sub_18046DA64.c)
 *     sub_18046FA30 @ 0x18046FA30 (sub_18046FA30.c)
 *     sub_18048ACF0 @ 0x18048ACF0 (sub_18048ACF0.c)
 *     sub_18051F710 @ 0x18051F710 (sub_18051F710.c)
 * Callees:
 *     sub_1804681E0 @ 0x1804681E0 (sub_1804681E0.c)
 */

__int64 __fastcall sub_180468D30(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1804681E0(a1) )
    return a1;
  return v1;
}
