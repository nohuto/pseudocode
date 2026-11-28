/*
 * XREFs of sub_180355060 @ 0x180355060
 * Callers:
 *     sub_180355CE8 @ 0x180355CE8 (sub_180355CE8.c)
 * Callees:
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_180548ADC @ 0x180548ADC (sub_180548ADC.c)
 */

__int64 __fastcall sub_180355060(DirectUI::Element *a1, __int64 a2, _QWORD *a3)
{
  if ( DirectUI::Element::GetLayoutPos(a1) != -3 )
    sub_1802D5824(a3, (__int64)a1, 7u, 0LL);
  DirectUI::Element::SetLayoutPos(a1, -1);
  sub_180548ADC(a1, a2, 0LL);
  return sub_1802D5824(a3, (__int64)a1, 6u, 0LL);
}
