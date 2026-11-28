/*
 * XREFs of HidpFdoUpdatePdosInStableState @ 0x1C0007804
 * Callers:
 *     HidpFdoSendD0IrpsToAllPDOs @ 0x1C00173DC (HidpFdoSendD0IrpsToAllPDOs.c)
 *     HidpPdoPowerUpPoCompletion @ 0x1C0017BB0 (HidpPdoPowerUpPoCompletion.c)
 *     HIDSM_SendingD0ResumingFromS0Idle @ 0x1C0019300 (HIDSM_SendingD0ResumingFromS0Idle.c)
 *     HidpStartCollectionPDO @ 0x1C00290F0 (HidpStartCollectionPDO.c)
 *     HidpStartDevice @ 0x1C0029F98 (HidpStartDevice.c)
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     HidFdoRunTimePolicyEngine @ 0x1C0005E40 (HidFdoRunTimePolicyEngine.c)
 */

void __fastcall HidpFdoUpdatePdosInStableState(__int64 a1, char a2)
{
  KSPIN_LOCK *v2; // rsi
  KIRQL v5; // al
  int v6; // edx
  int v7; // r8d
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v2 = (KSPIN_LOCK *)(a1 + 1696);
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 1696));
  v7 = 0;
  NewIrql = v5;
  if ( a2 == 1 )
    v7 = 512;
  *(_DWORD *)(a1 + 1680) = *(_DWORD *)(a1 + 1680) & 0xFFFFFDFF | v7;
  LOBYTE(v6) = 4;
  WPP_RECORDER_SF_qd(
    *(_QWORD *)(a1 + 600),
    v6,
    9,
    46,
    (__int64)&WPP_139f70878aa432e4d694bd04ed574942_Traceguids,
    *(_QWORD *)a1,
    a2);
  if ( *(_QWORD *)(a1 + 1872) )
  {
    if ( (*(_DWORD *)(a1 + 1680) & 0x200) != 0 )
      SleepstudyHelper_ComponentInactive();
    else
      SleepstudyHelper_ComponentActive();
  }
  HidFdoRunTimePolicyEngine(a1, &NewIrql);
  KeReleaseSpinLock(v2, NewIrql);
}
