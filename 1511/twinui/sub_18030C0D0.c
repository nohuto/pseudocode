/*
 * XREFs of sub_18030C0D0 @ 0x18030C0D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180309A40 @ 0x180309A40 (sub_180309A40.c)
 *     sub_180315BF4 @ 0x180315BF4 (sub_180315BF4.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

__int64 __fastcall sub_18030C0D0(__int64 a1, DirectUI::Element *a2)
{
  __int64 v4; // rax
  int v5; // esi
  struct DirectUI::IElementListener *v6; // rdx
  unsigned __int16 v7; // ax
  DirectUI::Element *Descendent; // rbx
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v10; // rax
  unsigned __int16 v11; // ax
  DirectUI::Element *v12; // rbx
  struct HGADGET__ *v13; // rax
  struct HGADGET__ *v14; // rax
  struct DirectUI::Element *v15; // rdx

  v4 = sub_180309A40((__int64)a2);
  v5 = sub_1804A20A8(a1 + 272, v4);
  if ( v5 >= 0 )
  {
    if ( a1 == 72 )
      v6 = 0LL;
    else
      v6 = (struct DirectUI::IElementListener *)(a1 + 80);
    v5 = DirectUI::Element::AddListener(*(DirectUI::Element **)(a1 + 280), v6);
  }
  if ( *(_QWORD *)(a1 + 248) )
  {
    v7 = StrToID(L"startgridholder");
    Descendent = DirectUI::Element::FindDescendent(a2, v7);
    DirectUI::Element::Insert(Descendent, *(struct DirectUI::Element **)(a1 + 248), 0);
    DisplayNode = DirectUI::Element::GetDisplayNode(Descendent);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    v10 = DirectUI::Element::GetDisplayNode(Descendent);
    SetGadgetStyle(v10, 0x80000LL, 0x80000LL);
  }
  if ( *(_QWORD *)(a1 + 264) )
  {
    v11 = StrToID(L"appsgridholder");
    v12 = DirectUI::Element::FindDescendent(a2, v11);
    DirectUI::Element::Insert(v12, *(struct DirectUI::Element **)(a1 + 264), 0);
    v13 = DirectUI::Element::GetDisplayNode(v12);
    SetGadgetFlags(v13, 1LL, 1LL);
    v14 = DirectUI::Element::GetDisplayNode(v12);
    SetGadgetStyle(v14, 0x80000LL, 0x80000LL);
  }
  sub_180315BF4(a1 - 72);
  v15 = *(struct DirectUI::Element **)(a1 + 296);
  if ( v15 )
    DirectUI::Element::Insert(a2, v15, 0);
  return (unsigned int)v5;
}
