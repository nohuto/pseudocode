/*
 * XREFs of sub_180473810 @ 0x180473810
 * Callers:
 *     sub_180457790 @ 0x180457790 (sub_180457790.c)
 *     sub_180457BF0 @ 0x180457BF0 (sub_180457BF0.c)
 *     sub_180458860 @ 0x180458860 (sub_180458860.c)
 *     sub_18045EDA0 @ 0x18045EDA0 (sub_18045EDA0.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180473BC4 @ 0x180473BC4 (sub_180473BC4.c)
 */

void __fastcall sub_180473810(__int64 a1)
{
  struct HGADGET__ *DisplayNode; // rax

  if ( *(_QWORD *)(a1 + 208) )
  {
    sub_180473BC4(a1);
    if ( DirectUI::Element::GetVisible(*(DirectUI::Element **)(a1 + 208)) && (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180659710);
    DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 208));
    ReleaseLayeredRef(DisplayNode);
    DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 208), 0);
  }
}
