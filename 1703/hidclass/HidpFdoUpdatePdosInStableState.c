/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x1C0007568
 * Callers:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C0016D48 (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0017440 (HidpPdoPowerUpPoCompletion.c)
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0018AD0 (HIDSM_SendingD0ResumingFromS0Idle.c)
 *     HidpStartCollectionPDO @ 0x1C0027090 (HidpStartCollectionPDO.c)
 *     HidpStartDevice @ 0x1C0027F30 (HidpStartDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005BB0 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // edx
  int v7; // r8d
  KIRQL v8; // [rsp+58h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1688);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1688));
  v7 = 0;
  v8 = v5;
  if ( a2 == 1 )
    v7 = 512;
  *(_DWORD *)(a1 + 1672) = *(_DWORD *)(a1 + 1672) & 0xFFFFFDFF | v7;
  LOBYTE(v6) = 4;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 592),
    v6,
    9,
    44,
    (__int64)&WPP_01fd5e6259ef3b64fcd460238e537a74_Traceguids,
    *(_QWORD *)a1,
    a2);
  HidFdoRunTimePolicyEngine(a1, &v8);
  KeReleaseSpinLock(v2, v8);
}
