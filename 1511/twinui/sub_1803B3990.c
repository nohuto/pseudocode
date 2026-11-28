/*
 * XREFs of sub_1803B3990 @ 0x1803B3990
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 */

void __fastcall sub_1803B3990(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  sub_1803AC1BC(a1, (_DWORD *)a1 + 86);
  DirectUI::RichText::OnHosted(a1, a2);
}
