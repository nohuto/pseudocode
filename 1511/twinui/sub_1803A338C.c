/*
 * XREFs of sub_1803A338C @ 0x1803A338C
 * Callers:
 *     sub_1803A2D60 @ 0x1803A2D60 (sub_1803A2D60.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1801F4F78 @ 0x1801F4F78 (sub_1801F4F78.c)
 */

int __fastcall sub_1803A338C(__int64 a1)
{
  struct DirectUI::Element *Parent; // rax
  DirectUI::Element *v3; // rcx
  DirectUI::Element *v4; // rdi
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v6; // rax
  struct DirectUI::Element *GadgetFromPoint; // rax
  DirectUI::Element *v8; // rbx
  unsigned int Index; // eax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int128 v12; // [rsp+38h] [rbp-18h] BYREF

  *(_BYTE *)(a1 + 152) = 1;
  Parent = DirectUI::Element::GetParent(*(DirectUI::Element **)(a1 + 40));
  v3 = *(DirectUI::Element **)(a1 + 40);
  v12 = 0LL;
  v4 = Parent;
  DisplayNode = DirectUI::Element::GetDisplayNode(v3);
  GetGadgetRect(DisplayNode, &v12, 8LL);
  LODWORD(v11) = v12 + (DWORD2(v12) - (int)v12) / 2;
  HIDWORD(v11) = DWORD1(v12) + (HIDWORD(v12) - DWORD1(v12)) / 2;
  v6 = DirectUI::Element::GetDisplayNode(v4);
  GadgetFromPoint = (struct DirectUI::Element *)FindGadgetFromPoint(v6, v11, 6LL);
  if ( GadgetFromPoint )
  {
    GadgetFromPoint = (struct DirectUI::Element *)ElementFromGadget(GadgetFromPoint);
    if ( GadgetFromPoint != v4 )
    {
      GadgetFromPoint = DirectUI::Element::GetImmediateChild(v4, GadgetFromPoint);
      v8 = GadgetFromPoint;
      if ( GadgetFromPoint )
      {
        LODWORD(GadgetFromPoint) = DirectUI::Element::GetAnimation(GadgetFromPoint);
        if ( ((unsigned __int16)GadgetFromPoint & 0x1000) == 0 )
        {
          v11 = 0LL;
          Index = DirectUI::Element::GetIndex(v8);
          sub_1801F4F78(&v11, *(_QWORD *)(a1 + 144), (__int64)v4, Index);
          LODWORD(GadgetFromPoint) = sub_1801F49F0(&v11);
        }
      }
    }
  }
  *(_BYTE *)(a1 + 152) = 0;
  return (int)GadgetFromPoint;
}
