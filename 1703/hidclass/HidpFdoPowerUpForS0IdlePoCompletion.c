/*
 * XREFs of HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0016BC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     HIDSM_AddEvent @ 0x1C0007614 (HIDSM_AddEvent.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpFdoPowerUpForS0IdlePoCompletion(
        PDEVICE_OBJECT DeviceObject,
        UCHAR MinorFunction,
        POWER_STATE PowerState,
        KSPIN_LOCK *Context,
        PIO_STATUS_BLOCK IoStatus)
{
  int Status; // edi
  int v7; // edx

  Status = IoStatus->Status;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      65,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  HIDSM_AddEvent(Context + 78, 2002);
  if ( Status >= 0 )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_qd(
      Context[74],
      v7,
      9,
      66,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
      *Context,
      Status);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      67,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
}
