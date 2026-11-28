/*
 * XREFs of sub_18030DA50 @ 0x18030DA50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_18030DA50(__int64 a1, _DWORD *a2)
{
  __int64 v3; // rcx
  DirectUI::Element *Root; // rax
  DirectUI::Element *v6; // rdi

  *a2 = 0;
  v3 = *(int *)(a1 + 1008);
  a2[1] = 0;
  Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 16 * (v3 + 20) - 8));
  v6 = Root;
  if ( Root )
  {
    *a2 = DirectUI::Element::GetWidth(Root);
    a2[1] = DirectUI::Element::GetHeight(v6);
  }
  return a2;
}
