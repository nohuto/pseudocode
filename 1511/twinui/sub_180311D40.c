/*
 * XREFs of sub_180311D40 @ 0x180311D40
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180311D40(__int64 a1)
{
  DirectUI::Element **v2; // rbx
  __int64 v3; // rsi
  DirectUI::Element *Parent; // rax

  v2 = (DirectUI::Element **)(a1 + 248);
  v3 = 2LL;
  do
  {
    if ( *v2 && DirectUI::Element::GetParent(*v2) )
    {
      Parent = DirectUI::Element::GetParent(*v2);
      DirectUI::Element::DestroyAll(Parent, 1);
    }
    v2 += 2;
    --v3;
  }
  while ( v3 );
  if ( DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 296)) )
    DirectUI::Element::Destroy(*(DirectUI::Element **)(a1 + 296), 1);
  return 0LL;
}
