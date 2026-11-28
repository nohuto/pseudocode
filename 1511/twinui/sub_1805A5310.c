/*
 * XREFs of sub_1805A5310 @ 0x1805A5310
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805A5310(__int64 a1)
{
  *(_WORD *)(a1 + 306) = 0;
  *(_QWORD *)(a1 + 312) = 0LL;
  DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 168), 1);
  return sub_1805A3630(a1);
}
