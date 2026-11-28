/*
 * XREFs of sub_1805CE1EC @ 0x1805CE1EC
 * Callers:
 *     sub_1805CDD38 @ 0x1805CDD38 (sub_1805CDD38.c)
 *     sub_1805CE060 @ 0x1805CE060 (sub_1805CE060.c)
 * Callees:
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

void __fastcall sub_1805CE1EC(__int64 a1, const unsigned __int16 *a2)
{
  if ( a2 )
  {
    if ( (int)sub_180548ADC(*(DirectUI::Element **)(a1 + 32), a2, 0LL) >= 0 )
      DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 32), 1);
  }
}
