/*
 * XREFs of HidpFdoCompleteSIrp @ 0x1C000485C
 * Callers:
 *     HidpFdoPowerDownPoCompletion @ 0x1C0004830 (HidpFdoPowerDownPoCompletion.c)
 *     HidpFdoPowerUpPoCompletion @ 0x1C00055B0 (HidpFdoPowerUpPoCompletion.c)
 *     HidpFdoCompletePendingS0IrpIfFastResumeDisabled @ 0x1C0012E34 (HidpFdoCompletePendingS0IrpIfFastResumeDisabled.c)
 *     HIDSM_SxUninitialized @ 0x1C0014AD0 (HIDSM_SxUninitialized.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C00045A0 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 */

void __fastcall HidpFdoCompleteSIrp(__int64 a1, int *a2)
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
      51,
      (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
    v4 = WPP_GLOBAL_Control;
  }
  v5 = *(_IRP **)(a1 + 432);
  if ( v5 )
  {
    LODWORD(a2) = (_DWORD)MmBadPointer;
    if ( v5 != MmBadPointer )
    {
      v6 = *(_IRP **)(a1 + 432);
      *(_QWORD *)(a1 + 432) = MmBadPointer;
      PoStartNextPowerIrp(v6);
      if ( v2 )
        v5->IoStatus.Status = *v2;
      LOBYTE(v7) = 4;
      WPP_RECORDER_SF_qd(
        *(_QWORD *)(a1 + 592),
        v7,
        9,
        52,
        (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids,
        (char)v5,
        v5->IoStatus.Status);
      IofCompleteRequest(v5, 0);
      v4 = WPP_GLOBAL_Control;
    }
  }
  if ( LOWORD(v4->DeviceType) )
  {
    LOBYTE(a2) = 5;
    WPP_RECORDER_SF_(v4->DeviceExtension, (_DWORD)a2, 9, 53, (__int64)&WPP_07c993bb06613b1d34cf1757546d2056_Traceguids);
  }
}
