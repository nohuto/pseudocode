/*
 * XREFs of sub_18039C100 @ 0x18039C100
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039C100(DirectUI::TouchButton *a1, struct DirectUI::Element *a2)
{
  __int64 v3; // rdx

  DirectUI::TouchButton::OnHosted(a1, a2);
  LOBYTE(v3) = 1;
  return sub_1805A5F00((char *)a1 + 1000, v3);
}
