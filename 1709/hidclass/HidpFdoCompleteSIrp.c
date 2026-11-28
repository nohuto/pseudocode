/*
 * XREFs of HidpFdoCompleteSIrp @ 0x1C0003BE0
 * Callers:
 *     HidpFdoPowerUpPoCompletion @ 0x1C00039B0 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0003A10 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0017220 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 *     HIDSM_SxUninitialized @ 0x1C0019470 (HIDSM_SxUninitialized.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0004434 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EEF8 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpFdoCompleteSIrp(_QWORD *a1, int *a2)
{
  int *v2; // rsi
  _IRP *v4; // rbx
  int v5; // edx

  v2 = a2;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      61,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  }
  v4 = (_IRP *)a1[54];
  if ( v4 && v4 != MmBadPointer )
  {
    a1[54] = MmBadPointer;
    PoStartNextPowerIrp(v4);
    if ( v2 )
      v4->IoStatus.Status = *v2;
    LOBYTE(v5) = 4;
    WPP_RECORDER_SF_qqd(
      a1[75],
      v5,
      9,
      62,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids,
      *a1,
      (char)v4,
      v4->IoStatus.Status);
    IofCompleteRequest(v4, 0);
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      63,
      (__int64)&WPP_c41e490ab31a39ce9658aec81bc0a8ac_Traceguids);
  }
}
