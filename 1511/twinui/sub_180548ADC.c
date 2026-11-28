/*
 * XREFs of sub_180548ADC @ 0x180548ADC
 * Callers:
 *     sub_1802B3490 @ 0x1802B3490 (sub_1802B3490.c)
 *     sub_1802B40C4 @ 0x1802B40C4 (sub_1802B40C4.c)
 *     sub_1802B7288 @ 0x1802B7288 (sub_1802B7288.c)
 *     sub_180354934 @ 0x180354934 (sub_180354934.c)
 *     sub_180355060 @ 0x180355060 (sub_180355060.c)
 *     sub_18038F664 @ 0x18038F664 (sub_18038F664.c)
 *     sub_1804AC0D8 @ 0x1804AC0D8 (sub_1804AC0D8.c)
 *     sub_1804AFE74 @ 0x1804AFE74 (sub_1804AFE74.c)
 *     sub_1804B011C @ 0x1804B011C (sub_1804B011C.c)
 *     sub_1804B1DB4 @ 0x1804B1DB4 (sub_1804B1DB4.c)
 *     sub_18051DDF0 @ 0x18051DDF0 (sub_18051DDF0.c)
 *     sub_1805488E8 @ 0x1805488E8 (sub_1805488E8.c)
 *     sub_1805CC964 @ 0x1805CC964 (sub_1805CC964.c)
 *     sub_1805CCAE4 @ 0x1805CCAE4 (sub_1805CCAE4.c)
 *     sub_1805CE1EC @ 0x1805CE1EC (sub_1805CE1EC.c)
 * Callees:
 *     sub_180548A58 @ 0x180548A58 (sub_180548A58.c)
 */

__int64 __fastcall sub_180548ADC(DirectUI::Element *a1, const unsigned __int16 *a2, HINSTANCE a3)
{
  __int64 result; // rax

  result = sub_180548A58(a1, (const struct DirectUI::PropertyInfo *(*)(void))DirectUI::Element::ContentProp, a2, a3);
  if ( (int)result >= 0 )
    return sub_180548A58(a1, DirectUI::Element::AccNameProp, a2, a3);
  return result;
}
