/*
 * XREFs of sub_180329830 @ 0x180329830
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804695BC @ 0x1804695BC (sub_1804695BC.c)
 */

__int64 __fastcall sub_180329830(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  char *v3; // rdi
  char *v4; // rsi
  struct DirectUI::Element *Parent; // rax
  struct DirectUI::Element *Root; // rax

  DirectUI::Element::OnHosted(a1, a2);
  v3 = 0LL;
  v4 = (char *)a1 + 192;
  if ( !a1 )
    v4 = 0LL;
  Parent = DirectUI::Element::GetParent(a1);
  sub_1804695BC((char *)a1 + 224, Parent, v4);
  if ( a1 )
    v3 = (char *)a1 + 192;
  Root = DirectUI::Element::GetRoot(a1);
  return sub_1804695BC((char *)a1 + 256, Root, v3);
}
