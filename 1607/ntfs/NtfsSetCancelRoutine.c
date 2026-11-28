/*
 * XREFs of NtfsSetCancelRoutine @ 0x1C000690C
 * Callers:
 *     NtfsFspDispatch @ 0x1C001FC50 (NtfsFspDispatch.c)
 *     NtfsAddToWorkqueInternal @ 0x1C002066C (NtfsAddToWorkqueInternal.c)
 *     NtfsPostRepairRequest @ 0x1C0041CA8 (NtfsPostRepairRequest.c)
 *     NtfsProcessRepairQueue @ 0x1C0042230 (NtfsProcessRepairQueue.c)
 *     NtOfsWaitForNewLength @ 0x1C004F5A0 (NtOfsWaitForNewLength.c)
 *     NtfsReadUsnJournal @ 0x1C00B2720 (NtfsReadUsnJournal.c)
 *     NtfsDeleteUsnJournal @ 0x1C0148ACC (NtfsDeleteUsnJournal.c)
 * Callees:
 *     <none>
 */

char __fastcall NtfsSetCancelRoutine(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char result; // al
  KIRQL Irql; // [rsp+30h] [rbp+8h] BYREF

  IoAcquireCancelSpinLock(&Irql);
  if ( *(_BYTE *)(a1 + 68) )
  {
    IoReleaseCancelSpinLock(Irql);
    return 0;
  }
  else
  {
    *(_QWORD *)(a1 + 56) = a3;
    _InterlockedExchange64((volatile __int64 *)(a1 + 104), a2);
    IoReleaseCancelSpinLock(Irql);
    result = 1;
    if ( a4 )
      *(_BYTE *)(*(_QWORD *)(a1 + 184) + 3LL) |= 1u;
  }
  return result;
}
