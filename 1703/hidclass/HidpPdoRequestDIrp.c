/*
 * XREFs of HidpPdoRequestDIrp @ 0x1C00174F8
 * Callers:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0016D48 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpFdoSendDxIrpsToAllPDOs @ 0x1C0016E64 (HidpFdoSendDxIrpsToAllPDOs.c)
 * Callees:
 *     WPP_RECORDER_SF_qdqd @ 0x1C00069C0 (WPP_RECORDER_SF_qdqd.c)
 *     WPP_RECORDER_SF_qdqLd @ 0x1C001045C (WPP_RECORDER_SF_qdqLd.c)
 */

NTSTATUS __fastcall HidpPdoRequestDIrp(__int64 a1, POWER_STATE a2, REQUEST_POWER_COMPLETE *a3)
{
  __int64 Context; // rdi
  int v7; // edx
  NTSTATUS result; // eax
  int v9; // edx

  Context = *(_QWORD *)(a1 + 64) + 32LL;
  if ( IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(*(_QWORD *)(a1 + 64) + 592LL), (PVOID)0x50444954, File, 1u, 0x20u) < 0 )
  {
    result = (int)WPP_GLOBAL_Control;
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v7) = 5;
      result = WPP_RECORDER_SF_qdqd(
                 *(_QWORD *)(Context + 592),
                 v7,
                 9,
                 14,
                 (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
                 *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                 *(_DWORD *)(a1 + 8),
                 *(_QWORD *)(a1 + 48),
                 LOBYTE(a2.SystemState) - 1);
    }
    goto LABEL_9;
  }
  if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
  {
    LOBYTE(v7) = 5;
    WPP_RECORDER_SF_qdqd(
      *(_QWORD *)(Context + 592),
      v7,
      9,
      12,
      (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
      *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
      *(_DWORD *)(a1 + 8),
      *(_QWORD *)(a1 + 48),
      LOBYTE(a2.SystemState) - 1);
  }
  result = PoRequestPowerIrp(*(PDEVICE_OBJECT *)(a1 + 48), 2u, a2, a3, (PVOID)Context, 0LL);
  if ( result < 0 )
  {
    if ( LOWORD(WPP_GLOBAL_Control->DeviceType) )
    {
      LOBYTE(v9) = 5;
      result = WPP_RECORDER_SF_qdqLd(
                 *(_QWORD *)(Context + 592),
                 v9,
                 9,
                 13,
                 (__int64)&WPP_105b1d808a833e6fedde0f1ceb1955e4_Traceguids,
                 *(_QWORD *)(*(_QWORD *)(a1 + 64) + 32LL),
                 *(_DWORD *)(a1 + 8),
                 *(_QWORD *)(a1 + 48),
                 LOBYTE(a2.SystemState) - 1,
                 result);
    }
LABEL_9:
    _InterlockedDecrement((volatile signed __int32 *)(Context + 392));
  }
  return result;
}
