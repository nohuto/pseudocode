/*
 * XREFs of sub_180341EBC @ 0x180341EBC
 * Callers:
 *     sub_180341A44 @ 0x180341A44 (sub_180341A44.c)
 * Callees:
 *     GsDriverEntry_0 @ 0x1804719EC (GsDriverEntry_0.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

char __fastcall sub_180341EBC(__int64 a1, DirectUI::Element *a2)
{
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v5; // rax

  DisplayNode = DirectUI::Element::GetDisplayNode(a2);
  if ( (GetGadgetStyle(DisplayNode) & 0x80000) != 0 )
  {
    if ( a2 == DirectUI::Element::GetParent(*(DirectUI::Element **)a1) )
    {
      GsDriverEntry_0(*(_QWORD *)(a1 + 8) + 464LL, a2);
      sub_18057D4CC(a2, 3LL);
      v5 = DirectUI::Element::GetDisplayNode(a2);
      SetGadgetFlags(v5, 32LL, 32LL);
    }
    else
    {
      sub_18057D4CC(a2, 0LL);
    }
  }
  return 1;
}
