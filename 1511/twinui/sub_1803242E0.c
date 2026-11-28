/*
 * XREFs of sub_1803242E0 @ 0x1803242E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_1803242E0(DirectUI::Element *a1, struct DirectUI::Element **a2, unsigned int a3, unsigned int a4)
{
  *((_BYTE *)a1 + 240) = 0;
  return DirectUI::Element::Insert(a1, a2, a3, a4);
}
