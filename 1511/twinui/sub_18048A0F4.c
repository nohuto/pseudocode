/*
 * XREFs of sub_18048A0F4 @ 0x18048A0F4
 * Callers:
 *     sub_18048A37C @ 0x18048A37C (sub_18048A37C.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_18048A0F4(_QWORD *a1)
{
  DirectUI::Element *v2; // rcx
  struct HGADGET__ *DisplayNode; // rax
  DirectUI::Element *v4; // rcx
  struct HGADGET__ *v5; // rax
  DirectUI::Element *v6; // rcx
  struct HGADGET__ *v7; // rax
  DirectUI::Element *v8; // rcx
  struct HGADGET__ *v9; // rax

  v2 = (DirectUI::Element *)a1[30];
  if ( v2 )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(v2);
    AddLayeredRef(DisplayNode);
  }
  v4 = (DirectUI::Element *)a1[32];
  if ( v4 )
  {
    v5 = DirectUI::Element::GetDisplayNode(v4);
    AddLayeredRef(v5);
  }
  v6 = (DirectUI::Element *)a1[34];
  if ( v6 )
  {
    v7 = DirectUI::Element::GetDisplayNode(v6);
    AddLayeredRef(v7);
  }
  v8 = (DirectUI::Element *)a1[14];
  if ( v8 )
  {
    v9 = DirectUI::Element::GetDisplayNode(v8);
    AddLayeredRef(v9);
  }
}
