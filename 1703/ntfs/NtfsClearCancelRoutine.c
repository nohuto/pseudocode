/*
 * XREFs of NtfsClearCancelRoutine @ 0x1C0007CC8
 * Callers:
 *     NtOfsWaitForNewLength @ 0x1C0025F50 (NtOfsWaitForNewLength.c)
 *     NtOfsPostNewLength @ 0x1C00B2DC4 (NtOfsPostNewLength.c)
 *     NtfsDeleteUsnJournal @ 0x1C011CA7C (NtfsDeleteUsnJournal.c)
 *     NtfsPerformDismountOnVcb @ 0x1C0158D04 (NtfsPerformDismountOnVcb.c)
 *     NtfsDeleteUsnSpecial @ 0x1C020B9D0 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsClearCancelRoutine(__int64 a1)
{
  UCHAR Irql; // [rsp+30h] [rbp+8h] BYREF

  IoAcquireCancelSpinLock(&Irql);
  if ( _InterlockedExchange64((volatile __int64 *)(a1 + 104), 0LL) )
  {
    IoReleaseCancelSpinLock(Irql);
    *(_QWORD *)(a1 + 56) = 0LL;
    return 1;
  }
  else
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
}
