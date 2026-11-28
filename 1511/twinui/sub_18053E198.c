/*
 * XREFs of sub_18053E198 @ 0x18053E198
 * Callers:
 *     sub_180542CB4 @ 0x180542CB4 (sub_180542CB4.c)
 *     sub_180544298 @ 0x180544298 (sub_180544298.c)
 *     sub_180544458 @ 0x180544458 (sub_180544458.c)
 * Callees:
 *     sub_18053B1F4 @ 0x18053B1F4 (sub_18053B1F4.c)
 */

int __fastcall sub_18053E198(__int64 a1, unsigned int a2)
{
  if ( (unsigned int)sub_18053B1F4() )
    return 0;
  else
    return DirectUI::Element::SetBackgroundColor(*(DirectUI::Element **)(a1 + 32), a2);
}
