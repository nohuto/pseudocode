/*
 * XREFs of sub_1804B1F98 @ 0x1804B1F98
 * Callers:
 *     sub_1804B1530 @ 0x1804B1530 (sub_1804B1530.c)
 * Callees:
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D5824 @ 0x1802D5824 (sub_1802D5824.c)
 *     sub_1804B01DC @ 0x1804B01DC (sub_1804B01DC.c)
 */

void __fastcall sub_1804B1F98(__int64 a1)
{
  DirectUI::Element *v1; // rbx
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rbx
  DirectUI::Element *v5; // rcx
  int v6; // esi
  DirectUI::Element *v7; // [rsp+20h] [rbp-18h]
  unsigned int v8[4]; // [rsp+28h] [rbp-10h] BYREF
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v1 = *(DirectUI::Element **)(a1 + 112);
  v3 = StrToID(L"eApplicationPaneProgress");
  Descendent = DirectUI::Element::FindDescendent(v1, v3);
  if ( Descendent )
  {
    v5 = *(DirectUI::Element **)(a1 + 112);
    v8[0] = 0;
    v7 = v5;
    DirectUI::Element::StartDefer(v5, v8);
    v6 = sub_1804B01DC(
           *(DirectUI::Element **)(a1 + 112),
           *(_QWORD *)(*(_QWORD *)(a1 + 64) + 104LL),
           *(_BYTE *)(a1 + 232));
    if ( v6 >= 0 )
    {
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 72), -3);
      DirectUI::Element::SetLayoutPos(Descendent, 1);
      DirectUI::Element::SetVisible(Descendent, 0);
    }
    if ( v8[0] )
      DirectUI::Element::EndDefer(v7, v8[0]);
    if ( v6 >= 0 )
    {
      v9 = 0LL;
      if ( (int)sub_1802D5824(&v9, (__int64)Descendent, 6u, 0LL) < 0 )
        DirectUI::Element::SetVisible(Descendent, 1);
      *(_QWORD *)(a1 + 72) = Descendent;
      sub_1801F49F0(&v9);
    }
  }
}
