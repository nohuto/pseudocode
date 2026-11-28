/*
 * XREFs of sub_18039BDA0 @ 0x18039BDA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18039BDA0(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rbx
  struct IDuiBehavior *v4; // rdx
  DirectUI::Element *v5; // rsi
  __int64 v6; // rdx
  struct IDuiBehavior *v7; // rdx
  __int64 v8; // rax
  struct IDuiBehavior *v9; // rdx

  v1 = *(_QWORD *)(a1 + 296);
  v2 = 0LL;
  v4 = (struct IDuiBehavior *)(v1 + 16);
  if ( !v1 )
    v4 = 0LL;
  v5 = (DirectUI::Element *)(a1 - 368);
  DirectUI::Element::AddBehavior((DirectUI::Element *)(a1 - 368), v4);
  v6 = *(_QWORD *)(a1 + 304);
  if ( v6 )
    v7 = (struct IDuiBehavior *)(v6 + 8);
  else
    v7 = 0LL;
  DirectUI::Element::AddBehavior(v5, v7);
  v8 = *(_QWORD *)(a1 + 312);
  v9 = (struct IDuiBehavior *)(v8 + 8);
  if ( !v8 )
    v9 = 0LL;
  DirectUI::Element::AddBehavior(v5, v9);
  DirectUI::Element::AddBehavior(v5, *(struct IDuiBehavior **)(a1 + 264));
  DirectUI::Element::AddBehavior(v5, *(struct IDuiBehavior **)(a1 + 272));
  DirectUI::Element::AddBehavior(v5, *(struct IDuiBehavior **)(a1 + 280));
  DirectUI::Element::AddBehavior(v5, *(struct IDuiBehavior **)(a1 + 288));
  if ( v5 )
    v2 = a1 + 176;
  *(_QWORD *)(*(_QWORD *)(a1 + 280) + 72LL) = v2;
  return sub_1803A1460(a1);
}
