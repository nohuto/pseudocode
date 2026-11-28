/*
 * XREFs of HidpFdoWaitWakeComplete @ 0x1C0017920
 * Callers:
 *     HidpFdoSendWaitWakeIrp @ 0x1C00175B4 (HidpFdoSendWaitWakeIrp.c)
 * Callees:
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C00043A4 (CompleteAllCollectionWaitWakeIrps.c)
 *     HIDSM_AddEvent @ 0x1C00078CC (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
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
      64,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  Context[37] = MmBadPointer;
  *((_DWORD *)Context + 76) = 1;
  HIDSM_AddEvent(Context + 79, 2031);
  CompleteAllCollectionWaitWakeIrps((__int64)Context, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      65,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
}
