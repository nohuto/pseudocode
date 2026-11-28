/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x1C00059AC
 * Callers:
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C00127CC (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0012C90 (HidpPdoPowerUpPoCompletion.c)
 *     HidpPowerUpPdos @ 0x1C0012E98 (HidpPowerUpPdos.c)
 *     HidpStartDevice @ 0x1C00200E4 (HidpStartDevice.c)
 *     HidpStartCollectionPDO @ 0x1C0022560 (HidpStartCollectionPDO.c)
 * Callees:
 *     HidFdoRunTimePolicyEngine @ 0x1C0005C60 (HidFdoRunTimePolicyEngine.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0006BA0 (WPP_RECORDER_SF_qd_ea_1C0006BA0.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, int a2)
{
  char v2; // bl
  KIRQL v4; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  LOBYTE(a2) = 4;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 592),
    a2,
    9,
    41,
    (__int64)&WPP_a05b0f3fd2e5ccb90c32f0ce135fbd7a_Traceguids,
    *(_QWORD *)a1,
    v2);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
  *(_DWORD *)(a1 + 1656) ^= (*(_DWORD *)(a1 + 1656) ^ ((v2 == 1) << 8)) & 0x100;
  HidFdoRunTimePolicyEngine(a1, &v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1672), v4);
}
