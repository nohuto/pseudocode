/*
 * XREFs of HidpFdoPowerUpForS0IdlePoCompletion @ 0x1C0012E60
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     HIDSM_AddEvent @ 0x1C0005970 (HIDSM_AddEvent.c)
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
      56,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
  HIDSM_AddEvent(Context + 76, 2002);
  if ( Status >= 0 )
  {
    LOBYTE(v7) = 4;
    WPP_RECORDER_SF_d(Context[74], v7, 9, 57, (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids, Status);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      5,
      9,
      58,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
}
