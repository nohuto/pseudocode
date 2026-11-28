/*
 * XREFs of sub_1803B9AB0 @ 0x1803B9AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 */

void __fastcall sub_1803B9AB0(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  sub_1803AC1BC(a1, (_DWORD *)a1 + 80);
  DirectUI::RichText::OnHosted(a1, a2);
}
