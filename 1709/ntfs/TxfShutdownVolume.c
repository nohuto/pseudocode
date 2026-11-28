/*
 * XREFs of TxfShutdownVolume @ 0x1C0141F54
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C004C9E8 (TxfSurpriseShutdownVolume.c)
 *     NtfsDismountVolume @ 0x1C00E0988 (NtfsDismountVolume.c)
 *     NtfsCommonPnp @ 0x1C014BDB4 (NtfsCommonPnp.c)
 *     NtfsLockVolume @ 0x1C016C160 (NtfsLockVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01F3198 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000C1D0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000D430 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSeekNextRm @ 0x1C00B24D4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00B2558 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0136338 (NtfsAcquireExclusiveVcb.c)
 *     TxfShutdownRm @ 0x1C0143210 (TxfShutdownRm.c)
 *     TxfDeleteTxfRmcb @ 0x1C0155428 (TxfDeleteTxfRmcb.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  volatile signed __int32 *v7; // rdi
  __int64 v8; // r12
  __int64 v9; // r15
  __int64 v10; // r13
  __int64 v11; // rbx
  __int64 v12; // rcx
  char v13; // [rsp+40h] [rbp-88h] BYREF
  char v14; // [rsp+41h] [rbp-87h]
  PVOID P[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v16; // [rsp+58h] [rbp-70h]
  __int64 v17; // [rsp+60h] [rbp-68h]
  __int64 v18; // [rsp+68h] [rbp-60h]
  int v19; // [rsp+70h] [rbp-58h]
  __int64 v20; // [rsp+78h] [rbp-50h]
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
  if ( (*(_DWORD *)(a2 + 6492) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6312));
    *(_DWORD *)(a2 + 6492) |= 1u;
    v19 = *(_DWORD *)(a2 + 6488);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6312));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    v14 = 0;
    if ( v19 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v12 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6304LL) )
          v12 = a5;
        TxfShutdownRm(a1, (int)P[0], 1, v12);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6496), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6312));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6312));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6312));
    v18 = *(_QWORD *)(a2 + 6296);
    v10 = v18;
    *(_QWORD *)(a2 + 6296) = 0LL;
    v20 = *(_QWORD *)(a2 + 6288);
    v21 = v20;
    *(_QWORD *)(a2 + 6288) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6312));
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
    v11 = v20;
    if ( v20 )
    {
      v9 = *(_QWORD *)(v20 + 168);
      v16 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v20, 1);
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
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb(P[0]);
    }
  }
}
