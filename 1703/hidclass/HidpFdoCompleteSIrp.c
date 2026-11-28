/*
 * XREFs of HidpFdoCompleteSIrp @ 0x1C0003B90
 * Callers:
 *     HidpFdoPowerUpPoCompletion @ 0x1C0003B00 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoPowerDownPoCompletion @ 0x1C0003B60 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0016B90 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 *     HIDSM_SxUninitialized @ 0x1C0018C70 (HIDSM_SxUninitialized.c)
 * Callees:
 *     WPP_RECORDER_SF_qqd @ 0x1C0004424 (WPP_RECORDER_SF_qqd.c)
 *     WPP_RECORDER_SF_ @ 0x1C000EF38 (WPP_RECORDER_SF_.c)
 */

void __fastcall HidpFdoCompleteSIrp(_QWORD *a1, int *a2)
{
  int *v2; // rsi
  PDEVICE_OBJECT v4; // rcx
  _IRP *v5; // rbx
  _IRP *v6; // rcx
  int v7; // edx

  v2 = a2;
  v4 = WPP_GLOBAL_Control;
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->DeviceExtension,
      (_DWORD)a2,
      9,
      60,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = (_IRP *)a1[54];
  if ( v5 )
  {
    LODWORD(a2) = (_DWORD)MmBadPointer;
    if ( v5 != MmBadPointer )
    {
      v6 = (_IRP *)a1[54];
      a1[54] = MmBadPointer;
      PoStartNextPowerIrp(v6);
      if ( v2 )
        v5->IoStatus.Status = *v2;
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qqd(
        a1[74],
        v7,
        9,
        61,
        (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
        *a1,
        (char)v5,
        v5->IoStatus.Status);
      IofCompleteRequest(v5, 0);
      v4 = WPP_GLOBAL_Control;
    }
  }
  if ( LOWORD(v4->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(v4->DeviceExtension, (_DWORD)a2, 9, 62, (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids);
  }
}
