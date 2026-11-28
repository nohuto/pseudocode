/*
 * XREFs of sub_180551004 @ 0x180551004
 * Callers:
 *     sub_1802DFD74 @ 0x1802DFD74 (sub_1802DFD74.c)
 *     sub_1802E1498 @ 0x1802E1498 (sub_1802E1498.c)
 * Callees:
 *     sub_1805511CC @ 0x1805511CC (sub_1805511CC.c)
 *     sub_180551520 @ 0x180551520 (sub_180551520.c)
 *     sub_180551730 @ 0x180551730 (sub_180551730.c)
 */

bool __fastcall sub_180551004(__int64 a1)
{
  char v2; // bl

  v2 = 0;
  if ( !(unsigned __int8)sub_180551730(a1) && (unsigned int)sub_1805511CC(a1) > 4 )
    return (unsigned __int8)sub_180551520(a1, 2LL) == 0;
  return v2;
}
