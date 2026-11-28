/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x1C000603C
 * Callers:
 *     HidpFdoSendD0IrpInS0Idle @ 0x1C0012FC4 (HidpFdoSendD0IrpInS0Idle.c)
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0013040 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C00135A0 (HidpPdoPowerUpPoCompletion.c)
 *     HidpStartDevice @ 0x1C00200E0 (HidpStartDevice.c)
 *     HidpStartCollectionPDO @ 0x1C0022260 (HidpStartCollectionPDO.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0007140 (HidFdoRunTimePolicyEngine.c)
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
    43,
    (__int64)&WPP_8a5dddebd33c333acce575badb46a477_Traceguids,
    *(_QWORD *)a1,
    v2);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1672));
  *(_DWORD *)(a1 + 1656) ^= (*(_DWORD *)(a1 + 1656) ^ ((v2 == 1) << 8)) & 0x100;
  HidFdoRunTimePolicyEngine(a1, &v4);
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 1672), v4);
}
