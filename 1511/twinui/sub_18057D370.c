/*
 * XREFs of sub_18057D370 @ 0x18057D370
 * Callers:
 *     sub_18030E4E0 @ 0x18030E4E0 (sub_18030E4E0.c)
 *     sub_18030E550 @ 0x18030E550 (sub_18030E550.c)
 *     sub_180313C40 @ 0x180313C40 (sub_180313C40.c)
 *     sub_180315F88 @ 0x180315F88 (sub_180315F88.c)
 *     sub_18031D9C8 @ 0x18031D9C8 (sub_18031D9C8.c)
 *     sub_18034CE50 @ 0x18034CE50 (sub_18034CE50.c)
 * Callees:
 *     sub_18057D418 @ 0x18057D418 (sub_18057D418.c)
 */

int __fastcall sub_18057D370(DirectUI::Element *a1, bool a2)
{
  char v4; // bl
  struct HGADGET__ *DisplayNode; // rax
  __int64 v6; // rdx

  v4 = -a2;
  DisplayNode = DirectUI::Element::GetDisplayNode(a1);
  LOBYTE(v6) = v4;
  sub_18057D418(DisplayNode, v6);
  return DirectUI::Element::SetVisible(a1, a2);
}
