/*
 * XREFs of sub_1802D525C @ 0x1802D525C
 * Callers:
 *     sub_18046FB48 @ 0x18046FB48 (sub_18046FB48.c)
 *     sub_180489D80 @ 0x180489D80 (sub_180489D80.c)
 *     sub_1804A0B84 @ 0x1804A0B84 (sub_1804A0B84.c)
 * Callees:
 *     sub_1802D51F4 @ 0x1802D51F4 (sub_1802D51F4.c)
 */

__int64 __fastcall sub_1802D525C(__int64 a1)
{
  __int64 v1; // rbx

  v1 = 0LL;
  if ( a1 && (unsigned int)sub_1802D51F4(a1) )
    return a1;
  return v1;
}
