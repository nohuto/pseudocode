/*
 * XREFs of HidpFdoWaitWakeComplete @ 0x1C00133F0
 * Callers:
 *     HidpFdoSendWaitWakeIrp @ 0x1C0013210 (HidpFdoSendWaitWakeIrp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C0004F2C (CompleteAllCollectionWaitWakeIrps.c)
 *     HIDSM_AddEvent @ 0x1C0005970 (HIDSM_AddEvent.c)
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
      54,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
  Context[37] = MmBadPointer;
  *((_DWORD *)Context + 76) = 1;
  HIDSM_AddEvent(Context + 76, 2031);
  CompleteAllCollectionWaitWakeIrps((__int64)Context, 0);
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      55,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
}
