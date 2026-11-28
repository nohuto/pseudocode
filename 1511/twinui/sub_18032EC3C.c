/*
 * XREFs of sub_18032EC3C @ 0x18032EC3C
 * Callers:
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 * Callees:
 *     sub_18032D454 @ 0x18032D454 (sub_18032D454.c)
 *     sub_18032F3A8 @ 0x18032F3A8 (sub_18032F3A8.c)
 *     sub_18032F3F8 @ 0x18032F3F8 (sub_18032F3F8.c)
 *     sub_180562984 @ 0x180562984 (sub_180562984.c)
 */

__int64 __fastcall sub_18032EC3C(DirectUI::Element *a1, DirectUI::Element **a2, __int64 a3)
{
  int v4; // edi
  DirectUI::Element *v5; // rbx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v7; // rax
  DirectUI::Element *v8; // rbp
  struct HGADGET__ *v9; // rax
  DirectUI::Element *v10; // rax
  struct HGADGET__ *v11; // rax
  DirectUI::Element *v13; // [rsp+30h] [rbp+8h] BYREF

  v13 = a1;
  *a2 = 0LL;
  v4 = sub_18032D454((__int64)a1, (__int64)a2, a3, &v13);
  if ( v4 >= 0 )
  {
    v5 = v13;
    DisplayNode = DirectUI::Element::GetDisplayNode(v13);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    v7 = (DirectUI::Element *)sub_18032F3F8(v5);
    v8 = v7;
    if ( v7 )
    {
      v9 = DirectUI::Element::GetDisplayNode(v7);
      SetGadgetFlags(v9, 1LL, 1LL);
      if ( (unsigned __int8)sub_180562984() )
        DirectUI::Element::SetClass(v8, L"ReducedViewHeaderContainer");
    }
    v10 = (DirectUI::Element *)sub_18032F3A8(v5);
    if ( v10 )
    {
      v11 = DirectUI::Element::GetDisplayNode(v10);
      SetGadgetFlags(v11, 64LL, 64LL);
    }
    *a2 = v5;
  }
  return (unsigned int)v4;
}
