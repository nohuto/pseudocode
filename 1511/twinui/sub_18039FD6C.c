/*
 * XREFs of sub_18039FD6C @ 0x18039FD6C
 * Callers:
 *     sub_18039F8E0 @ 0x18039F8E0 (sub_18039F8E0.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18039F7F4 @ 0x18039F7F4 (sub_18039F7F4.c)
 */

__int64 __fastcall sub_18039FD6C(struct DirectUI::Element *a1, DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  DirectUI::Element *v5; // rdi
  int v6; // ebx
  struct DirectUI::Element *Parent; // rsi
  __int64 v8; // rcx
  unsigned int v9; // eax
  __int64 v10; // r8
  int LayoutPos; // eax
  unsigned int Index; // eax
  struct HGADGET__ *DisplayNode; // rbx
  struct HGADGET__ *v14; // rax
  struct DirectUI::Element *v16; // [rsp+40h] [rbp+8h] BYREF

  v16 = a1;
  v3 = StrToID(L"AppSpace");
  Descendent = DirectUI::Element::FindDescendent(a2, v3);
  v5 = Descendent;
  v6 = -2147467259;
  if ( Descendent )
  {
    Parent = DirectUI::Element::GetParent(Descendent);
    v9 = sub_18004C034(v8, 1);
    v6 = sub_18039F7F4(v9, L"DesktopAppSpace", v10, Parent, 0LL, &v16);
    if ( v6 >= 0 )
    {
      LayoutPos = DirectUI::Element::GetLayoutPos(v5);
      DirectUI::Element::SetLayoutPos(v16, LayoutPos);
      Index = DirectUI::Element::GetIndex(v5);
      v6 = DirectUI::Element::Insert(Parent, v16, Index);
      if ( v6 < 0 )
      {
        DirectUI::Element::Destroy(v16, 1);
      }
      else
      {
        DisplayNode = DirectUI::Element::GetDisplayNode(v5);
        v14 = DirectUI::Element::GetDisplayNode(v16);
        SetGadgetOrder(v14, DisplayNode, 2LL);
        return (unsigned int)DirectUI::Element::Remove(Parent, v5);
      }
    }
  }
  return (unsigned int)v6;
}
