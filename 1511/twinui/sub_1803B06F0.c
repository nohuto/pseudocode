/*
 * XREFs of sub_1803B06F0 @ 0x1803B06F0
 * Callers:
 *     sub_1803AE7D0 @ 0x1803AE7D0 (sub_1803AE7D0.c)
 *     sub_1803AF250 @ 0x1803AF250 (sub_1803AF250.c)
 *     sub_1803AFB30 @ 0x1803AFB30 (sub_1803AFB30.c)
 * Callees:
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     sub_1802CC38C @ 0x1802CC38C (sub_1802CC38C.c)
 *     sub_1803984E8 @ 0x1803984E8 (sub_1803984E8.c)
 */

__int64 __fastcall sub_1803B06F0(__int64 a1, char a2)
{
  int v4; // esi
  unsigned int v5; // edx

  v4 = sub_1803984E8(*(_DWORD *)(a1 + 584), *(_DWORD *)(a1 + 580));
  if ( a2 && sub_1802CC38C((DirectUI::Element *)a1) )
  {
    *(_BYTE *)(a1 + 758) = 1;
    DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1, v4, v4, v4, v4);
    v5 = sub_180140BA4(0xDBu);
LABEL_7:
    DirectUI::Element::SetEdgeHighlightColor((DirectUI::Element *)a1, v5);
    return sub_1803B096C(a1, 0LL);
  }
  *(_BYTE *)(a1 + 758) = 0;
  if ( !*(_DWORD *)(a1 + 576) )
  {
    DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1, 0, 0, 0, 0);
    v5 = 0;
    goto LABEL_7;
  }
  DirectUI::Element::SetEdgeHighlightThickness((DirectUI::Element *)a1, 0, 0, 0, 0);
  return sub_1803B096C(a1, 0LL);
}
