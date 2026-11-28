/*
 * XREFs of StartPollingLoop @ 0x1C001548C
 * Callers:
 *     HidpIrpMajorDeviceControl @ 0x1C00021A0 (HidpIrpMajorDeviceControl.c)
 *     HidpStartCollectionPDO @ 0x1C0027090 (HidpStartCollectionPDO.c)
 * Callees:
 *     <none>
 */

BOOLEAN __fastcall StartPollingLoop(__int64 a1, __int64 a2, char a3)
{
  __int64 v3; // r15
  KIRQL v6; // bl

  v3 = *(unsigned int *)(a2 + 4);
  if ( a3 )
  {
    *(_QWORD *)(a2 + 184) = a2 + 176;
    *(_QWORD *)(a2 + 176) = a2 + 176;
    KeInitializeSpinLock((PKSPIN_LOCK)(a2 + 192));
    KeInitializeTimer((PKTIMER)(a2 + 48));
  }
  v6 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a2 + 192));
  KeInitializeDpc(
    (PRKDPC)(a2 + 112),
    (PKDEFERRED_ROUTINE)HidpPolledTimerDpc,
    (PVOID)(*(_QWORD *)(*(_QWORD *)(a1 + 216) + 8 * v3) + 32LL));
  KeReleaseSpinLock((PKSPIN_LOCK)(a2 + 192), v6);
  return KeSetTimer(
           (PKTIMER)(a2 + 48),
           (LARGE_INTEGER)((unsigned int)(-10000 * *(_DWORD *)(a2 + 40)) | 0xFFFFFFFF00000000uLL),
           (PKDPC)(a2 + 112));
}
