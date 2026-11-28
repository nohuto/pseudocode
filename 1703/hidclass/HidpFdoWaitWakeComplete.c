/*
 * XREFs of HidpFdoWaitWakeComplete @ 0x1C0017280
 * Callers:
 *     HidpFdoSendWaitWakeIrp @ 0x1C0016F20 (HidpFdoSendWaitWakeIrp.c)
 * Callees:
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C0004394 (CompleteAllCollectionWaitWakeIrps.c)
 *     HIDSM_AddEvent @ 0x1C0007614 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpFdoWaitWakeComplete(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        _QWORD *Context)
{
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      63,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  Context[37] = MmBadPointer;
  *((_DWORD *)Context + 76) = 1;
  HIDSM_AddEvent(Context + 78, 2031);
  CompleteAllCollectionWaitWakeIrps((__int64)Context, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      64,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
}
