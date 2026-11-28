/*
 * XREFs of sub_180339BE0 @ 0x180339BE0
 * Callers:
 *     sub_180339950 @ 0x180339950 (sub_180339950.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180339BE0(DirectUI::TouchButton *a1)
{
  int v2; // edi

  v2 = DirectUI::TouchButton::Initialize(a1, 0xFu, 0LL, 0LL);
  if ( v2 >= 0 )
  {
    DirectUI::Element::SetTooltip(a1, 1);
    DirectUI::TouchButton::SetTreatRightMouseButtonAsLeft(a1, 1);
  }
  return (unsigned int)v2;
}
