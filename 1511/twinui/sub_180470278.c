/*
 * XREFs of sub_180470278 @ 0x180470278
 * Callers:
 *     sub_180469480 @ 0x180469480 (sub_180469480.c)
 *     sub_18046A9F0 @ 0x18046A9F0 (sub_18046A9F0.c)
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180470278(__int64 a1, DirectUI::Element *a2, DirectUI::Element *a3)
{
  int v5; // ebx
  DirectUI::Element *v7; // [rsp+28h] [rbp-20h]
  unsigned int v8[6]; // [rsp+30h] [rbp-18h] BYREF

  v7 = *(DirectUI::Element **)(a1 + 80);
  v8[0] = 0;
  DirectUI::Element::StartDefer(v7, v8);
  v5 = DirectUI::Element::SetLayoutPos(a2, -3);
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetLayoutPos(a3, -1);
    if ( v5 < 0 )
      DirectUI::Element::SetLayoutPos(a2, -1);
  }
  if ( v5 >= 0 )
  {
    v5 = DirectUI::Element::SetVisible(a2, 0);
    if ( v5 >= 0 )
      v5 = DirectUI::Element::SetVisible(a3, 1);
  }
  if ( v8[0] )
  {
    DirectUI::Element::EndDefer(v7, v8[0]);
    v8[0] = 0;
  }
  return (unsigned int)v5;
}
