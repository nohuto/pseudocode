/*
 * XREFs of sub_1803B49A0 @ 0x1803B49A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 */

void __fastcall sub_1803B49A0(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  sub_1803AC1BC(a1, (_DWORD *)a1 + 66);
  DirectUI::Element::OnHosted(a1, a2);
}
