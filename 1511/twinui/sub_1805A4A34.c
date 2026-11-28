/*
 * XREFs of sub_1805A4A34 @ 0x1805A4A34
 * Callers:
 *     sub_180332998 @ 0x180332998 (sub_180332998.c)
 *     sub_180334ED8 @ 0x180334ED8 (sub_180334ED8.c)
 *     sub_18039AF10 @ 0x18039AF10 (sub_18039AF10.c)
 *     sub_18039B060 @ 0x18039B060 (sub_18039B060.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_1805A4A34(__int64 a1, char a2)
{
  char result; // al
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v6; // rax
  __int64 v7; // rdx
  struct HGADGET__ *v8; // rax

  result = *(_BYTE *)(a1 + 48);
  if ( !result )
  {
    if ( !a2 )
      goto LABEL_8;
    DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 24));
    SetGadgetStyle(DisplayNode, 0x2000LL, 0x2000LL);
    v6 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 24));
    v7 = 0x10000LL;
    goto LABEL_7;
  }
  if ( !a2 )
  {
    v8 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 24));
    SetGadgetStyle(v8, 0LL, 0x2000LL);
    v6 = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 24));
    v7 = 0LL;
LABEL_7:
    result = SetGadgetFlags(v6, v7, 0x10000LL);
  }
LABEL_8:
  *(_BYTE *)(a1 + 48) = a2;
  return result;
}
