/*
 * XREFs of sub_180326214 @ 0x180326214
 * Callers:
 *     sub_1803116B0 @ 0x1803116B0 (sub_1803116B0.c)
 *     sub_1803133C0 @ 0x1803133C0 (sub_1803133C0.c)
 *     sub_180313860 @ 0x180313860 (sub_180313860.c)
 *     sub_180317030 @ 0x180317030 (sub_180317030.c)
 *     sub_18031A810 @ 0x18031A810 (sub_18031A810.c)
 *     sub_18031B1CC @ 0x18031B1CC (sub_18031B1CC.c)
 *     sub_18031F1D0 @ 0x18031F1D0 (sub_18031F1D0.c)
 *     sub_18031F40C @ 0x18031F40C (sub_18031F40C.c)
 *     sub_180325860 @ 0x180325860 (sub_180325860.c)
 *     sub_1803264AC @ 0x1803264AC (sub_1803264AC.c)
 * Callees:
 *     <none>
 */

char __fastcall sub_180326214(__int64 a1)
{
  bool IsManualVisualSwapInProgress; // al
  char v3; // dl

  IsManualVisualSwapInProgress = DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*(DirectUI::TouchScrollViewer **)(a1 + 104));
  v3 = 0;
  if ( IsManualVisualSwapInProgress || *(_BYTE *)(a1 + 216) )
    return 1;
  return v3;
}
