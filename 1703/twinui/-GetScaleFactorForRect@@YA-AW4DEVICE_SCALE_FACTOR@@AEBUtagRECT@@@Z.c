/*
 * XREFs of ?GetScaleFactorForRect@@YA?AW4DEVICE_SCALE_FACTOR@@AEBUtagRECT@@@Z @ 0x1800BE0DC
 * Callers:
 *     ?_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z @ 0x18006F650 (-_GetOffsetRectFromSize@CDesktopPositioner@@AEAAJPEBUtagRECT@@0UtagSIZE@@PEAU2@@Z.c)
 *     ?GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z @ 0x180345CF4 (-GatherData@MinNoteHeightHack@NotesManager@@AEAAJAEBUtagRECT@@H@Z.c)
 *     _anonymous_namespace_::ScaleEffectiveToRaw @ 0x180349FB8 (_anonymous_namespace_--ScaleEffectiveToRaw.c)
 *     _anonymous_namespace_::ScaleRawToEffective @ 0x18034A038 (_anonymous_namespace_--ScaleRawToEffective.c)
 *     ?DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z @ 0x180419710 (-DragCompleted@CDesktopPositioner@@UEAAJPEAUIApplicationView@@UtagPOINT@@@Z.c)
 *     ?_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z @ 0x18041A100 (-_FixRectForWorkArea@CDesktopPositioner@@AEAAJW4PositionScenario@@AEBUtagRECT@@PEAU3@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetScaleFactorForRect(const tagRECT *rc)
{
  HMONITOR v1; // rax
  DEVICE_SCALE_FACTOR scaleFactor; // [rsp+38h] [rbp+10h] BYREF

  scaleFactor = SCALE_100_PERCENT;
  v1 = MonitorFromRect(rc, 0);
  if ( v1 )
    GetScaleFactorForMonitor(v1, &scaleFactor);
  return (unsigned int)scaleFactor;
}
