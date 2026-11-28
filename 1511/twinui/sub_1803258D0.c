/*
 * XREFs of sub_1803258D0 @ 0x1803258D0
 * Callers:
 *     sub_180325724 @ 0x180325724 (sub_180325724.c)
 * Callees:
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 */

__int64 __fastcall sub_1803258D0(__int64 **a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  bool IsManualVisualSwapInProgress; // al
  char v6; // cl

  v3 = *a3;
  v4 = **a1;
  IsManualVisualSwapInProgress = DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(*(DirectUI::TouchScrollViewer **)(*(_QWORD *)(v4 + 8) + 104LL));
  v6 = 0;
  if ( IsManualVisualSwapInProgress )
    v6 = **(_BYTE **)(v4 + 16) == 0;
  sub_180331014(v3, **(_DWORD **)v4, *(_QWORD *)(v4 + 8), 0, v6);
  return 1LL;
}
