/*
 * XREFs of HidpFdoWaitWakeComplete @ 0x1C0012AE0
 * Callers:
 *     HidpFdoSendWaitWakeIrp @ 0x1C0012900 (HidpFdoSendWaitWakeIrp.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004110 (WPP_RECORDER_SF_.c)
 *     CompleteAllCollectionWaitWakeIrps @ 0x1C000497C (CompleteAllCollectionWaitWakeIrps.c)
 *     HIDSM_AddEvent @ 0x1C0005168 (HIDSM_AddEvent.c)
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
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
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
      (__int64)&WPP_7da1ddc83439783894572e233e96a3a9_Traceguids);
}
