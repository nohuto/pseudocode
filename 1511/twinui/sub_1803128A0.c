/*
 * XREFs of sub_1803128A0 @ 0x1803128A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180317AB0 @ 0x180317AB0 (sub_180317AB0.c)
 */

int __fastcall sub_1803128A0(__int64 a1, const unsigned __int16 *a2)
{
  DirectUI::Element *v3; // rax

  v3 = (DirectUI::Element *)sub_180317AB0(a1 - 8);
  return DirectUI::Element::SetContentString(v3, a2);
}
