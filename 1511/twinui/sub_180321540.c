/*
 * XREFs of sub_180321540 @ 0x180321540
 * Callers:
 *     sub_180319020 @ 0x180319020 (sub_180319020.c)
 * Callees:
 *     sub_180320AF0 @ 0x180320AF0 (sub_180320AF0.c)
 *     sub_180321AB8 @ 0x180321AB8 (sub_180321AB8.c)
 *     sub_180321D68 @ 0x180321D68 (sub_180321D68.c)
 *     sub_180322328 @ 0x180322328 (sub_180322328.c)
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 */

__int64 __fastcall sub_180321540(DirectUI::Element *a1, DirectUI::Element **a2, __int64 a3)
{
  int v4; // eax
  DirectUI::Element *v5; // rbx
  int v6; // edi
  unsigned __int16 v7; // ax
  struct DirectUI::Element *Descendent; // rax
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v10; // rax
  struct HGADGET__ *v11; // rax
  DirectUI::Element *v12; // rax
  struct HGADGET__ *v13; // rax
  DirectUI::Element *v15; // [rsp+30h] [rbp+8h] BYREF

  v15 = a1;
  *a2 = 0LL;
  v4 = sub_180320AF0((__int64)a1, (__int64)a2, a3, &v15);
  v5 = v15;
  v6 = v4;
  if ( v4 < 0
    || (v6 = sub_180322328(v15, 0LL), v6 < 0)
    || (v7 = StrToID(L"Content"),
        Descendent = DirectUI::Element::FindDescendent(v5, v7),
        v6 = GsDriverEntry_0((char *)v5 + 208, Descendent),
        v6 < 0) )
  {
    if ( v5 )
      DirectUI::Element::Destroy(v5, 0);
  }
  else
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v5);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    v10 = (DirectUI::Element *)sub_180321D68(v5);
    v11 = DirectUI::Element::GetDisplayNode(v10);
    SetGadgetFlags(v11, 1LL, 1LL);
    v12 = (DirectUI::Element *)sub_180321AB8(v5);
    v13 = DirectUI::Element::GetDisplayNode(v12);
    SetGadgetFlags(v13, 1LL, 1LL);
    *a2 = v5;
  }
  return (unsigned int)v6;
}
