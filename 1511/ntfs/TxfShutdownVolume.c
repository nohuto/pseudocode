/*
 * XREFs of TxfShutdownVolume @ 0x1C013E180
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C0045D54 (TxfSurpriseShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1C011EDE0 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C013DB50 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C019D678 (NtfsLockVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C5A08 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000D590 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     TxfQueueDelayedRmWorkItem @ 0x1C0024A2C (TxfQueueDelayedRmWorkItem.c)
 *     TxfMarkRmForShutdown @ 0x1C0027D48 (TxfMarkRmForShutdown.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSeekNextRm @ 0x1C0099324 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00993A0 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C013FCD4 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C01483A4 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r12
  __int64 v10; // rdi
  __int64 v11; // rbx
  __int64 v12; // rcx
  char v13; // [rsp+40h] [rbp-88h] BYREF
  char v14; // [rsp+41h] [rbp-87h]
  PVOID P[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v16; // [rsp+58h] [rbp-70h]
  __int64 v17; // [rsp+60h] [rbp-68h]
  __int64 v18; // [rsp+68h] [rbp-60h]
  __int64 v19; // [rsp+70h] [rbp-58h]
  int v20; // [rsp+78h] [rbp-50h]
  __int64 v21; // [rsp+80h] [rbp-48h]
  char v22; // [rsp+E8h] [rbp+20h] BYREF

  v7 = 0LL;
  P[0] = 0LL;
  v18 = 0LL;
  v8 = 0LL;
  v17 = 0LL;
  v13 = 1;
  v9 = 0LL;
  v16 = 0LL;
  v22 = 1;
  v14 = 0;
  if ( (*(_DWORD *)(a2 + 6500) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    *(_DWORD *)(a2 + 6500) |= 1u;
    v20 = *(_DWORD *)(a2 + 6496);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    v14 = 0;
    if ( v20 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v12 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6312LL) )
          v12 = a5;
        TxfShutdownRm(a1, (int)P[0], 1, v12);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6504), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    v18 = *(_QWORD *)(a2 + 6304);
    v10 = v18;
    *(_QWORD *)(a2 + 6304) = 0LL;
    v19 = *(_QWORD *)(a2 + 6296);
    v21 = v19;
    *(_QWORD *)(a2 + 6296) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6320));
    if ( v10 )
    {
      v8 = *(_QWORD *)(v10 + 168);
      v17 = v8;
      NtfsAcquireExclusiveFcb(a1, v8, v10, 1);
      v13 = 0;
      NtfsDecrementCloseCounts(a1, v10, 0, 1, 0, 0, &v13);
      if ( !v13 )
      {
        NtfsReleaseFcb(a1, v8);
        v13 = 1;
      }
    }
    v11 = v19;
    if ( v19 )
    {
      v9 = *(_QWORD *)(v19 + 168);
      v16 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v19, 1);
      v22 = 0;
      NtfsDecrementCloseCounts(a1, v11, 0, 1, 0, 0, &v22);
      LOBYTE(v11) = 0;
      if ( !v22 )
      {
        NtfsReleaseFcb(a1, v9);
        v22 = 1;
      }
    }
    if ( v22 == (_BYTE)v11 && v9 )
      NtfsReleaseFcb(a1, v9);
    if ( v13 == (_BYTE)v11 && v10 )
      NtfsReleaseFcb(a1, v8);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(P[0]);
    }
  }
}
