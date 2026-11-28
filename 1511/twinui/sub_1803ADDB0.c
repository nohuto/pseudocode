/*
 * XREFs of sub_1803ADDB0 @ 0x1803ADDB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_1803ADDB0(__int64 a1)
{
  bool v2; // zf
  int v3; // ecx
  struct DirectUI::Value *v4; // r9

  v2 = *(_DWORD *)(a1 + 452) == 0;
  v3 = *(_DWORD *)(a1 + 488);
  if ( v2 )
  {
    v4 = (struct DirectUI::Value *)&unk_1806C2F20;
    if ( (unsigned __int8)v3 + BYTE2(v3) + BYTE1(v3) <= 381 )
      v4 = (struct DirectUI::Value *)&unk_1806C2F40;
  }
  else
  {
    v4 = (struct DirectUI::Value *)&unk_1806C2F60;
  }
  DirectUI::Element::SetValue(*(DirectUI::Element **)(a1 + 432), DirectUI::Element::EdgeHighlightColorProp, 1, v4);
  DirectUI::Element::SetValue(
    *(DirectUI::Element **)(a1 + 432),
    DirectUI::Element::EdgeHighlightThicknessProp,
    1,
    (struct DirectUI::Value *)&unk_1806C2F00);
  return 0;
}
