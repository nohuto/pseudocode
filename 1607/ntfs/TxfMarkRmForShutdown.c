/*
 * XREFs of TxfMarkRmForShutdown @ 0x1C0046FD4
 * Callers:
 *     TxfHardErrorFcn @ 0x1C0046524 (TxfHardErrorFcn.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     TxfStartRm @ 0x1C012ED24 (TxfStartRm.c)
 *     NtfsSetPersistentVolumeState @ 0x1C01A2924 (NtfsSetPersistentVolumeState.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 * Callees:
 *     <none>
 */

char __fastcall TxfMarkRmForShutdown(__int64 a1)
{
  signed __int32 v2; // eax
  __int64 v3; // rcx

  v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 1);
  if ( v2 == 2 )
    v2 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 2);
  if ( !v2 )
  {
    if ( !*(_QWORD *)(a1 + 96)
      && !*(_QWORD *)(a1 + 80)
      && !*(_QWORD *)(a1 + 312)
      && !*(_QWORD *)(a1 + 328)
      && !*(_QWORD *)(a1 + 344)
      && !*(_QWORD *)(a1 + 288)
      && !*(_QWORD *)(a1 + 280) )
    {
      return 0;
    }
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6328LL));
    ++*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6504LL);
    KeResetEvent((PRKEVENT)(*(_QWORD *)(a1 + 16) + 6512LL));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6328LL));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 132), 3, 0) )
    {
      ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6328LL));
      --*(_DWORD *)(*(_QWORD *)(a1 + 16) + 6504LL);
      v3 = *(_QWORD *)(a1 + 16);
      if ( !*(_DWORD *)(v3 + 6504) )
        KeSetEvent((PRKEVENT)(v3 + 6512), 0, 0);
      ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(a1 + 16) + 6328LL));
      return 0;
    }
  }
  return 1;
}
