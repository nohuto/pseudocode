/*
 * XREFs of sub_1803AB490 @ 0x1803AB490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803C1634 @ 0x1803C1634 (sub_1803C1634.c)
 */

void __fastcall sub_1803AB490(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  sub_1803AC1BC(a1, (char *)a1 + 192);
  sub_1803C1634((char *)a1 + 352, (char *)a1 + 212, (char *)a1 + 232);
  DirectUI::Element::OnHosted(a1, a2);
}
