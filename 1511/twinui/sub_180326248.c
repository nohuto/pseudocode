/*
 * XREFs of sub_180326248 @ 0x180326248
 * Callers:
 *     sub_18030EAC0 @ 0x18030EAC0 (sub_18030EAC0.c)
 *     sub_1803116B0 @ 0x1803116B0 (sub_1803116B0.c)
 *     sub_18031B95C @ 0x18031B95C (sub_18031B95C.c)
 *     sub_18031BA7C @ 0x18031BA7C (sub_18031BA7C.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_180326248(__int64 a1, char a2)
{
  unsigned int v3; // eax
  float v4; // xmm1_4

  if ( a2 )
  {
    DirectUI::TouchScrollViewer::SetZoomMinimum(*(DirectUI::TouchScrollViewer **)(a1 + 104), *(float *)(a1 + 28));
    DirectUI::TouchScrollViewer::SetZoomMaximum(*(DirectUI::TouchScrollViewer **)(a1 + 104), *(float *)(a1 + 28));
    v3 = DirectUI::TouchScrollViewer::GetInteractionMode(*(DirectUI::TouchScrollViewer **)(a1 + 104)) & 0xFFFFFFF7;
  }
  else
  {
    DirectUI::TouchScrollViewer::SetZoomMaximum(*(DirectUI::TouchScrollViewer **)(a1 + 104), 1.0);
    if ( (*(_BYTE *)(a1 + 212) & 1) != 0 )
      v4 = *(float *)(a1 + 40);
    else
      v4 = 1.0;
    DirectUI::TouchScrollViewer::SetZoomMinimum(*(DirectUI::TouchScrollViewer **)(a1 + 104), v4);
    v3 = DirectUI::TouchScrollViewer::GetInteractionMode(*(DirectUI::TouchScrollViewer **)(a1 + 104)) | 8;
  }
  return DirectUI::TouchScrollViewer::SetInteractionMode(*(DirectUI::TouchScrollViewer **)(a1 + 104), v3);
}
