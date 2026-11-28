/*
 * XREFs of TxfShutdownVolume @ 0x1C01EABC8
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C0049388 (TxfSurpriseShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1C0138874 (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C01B37FC (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C01B6A98 (NtfsLockVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01E1300 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C0009F90 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSeekNextRm @ 0x1C00AFDF4 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00AFE78 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01E5F84 (TxfDeleteTxfRmcb.c)
 *     TxfShutdownRm @ 0x1C01E9A8C (TxfShutdownRm.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  volatile signed __int32 *v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r12
  _BYTE *v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rdi
  __int64 v13; // r8
  __int64 v14; // rbx
  char v15; // [rsp+40h] [rbp-88h] BYREF
  char v16; // [rsp+41h] [rbp-87h]
  PVOID P[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v18; // [rsp+58h] [rbp-70h]
  __int64 v19; // [rsp+60h] [rbp-68h]
  __int64 v20; // [rsp+68h] [rbp-60h]
  int v21; // [rsp+70h] [rbp-58h]
  __int64 v22; // [rsp+78h] [rbp-50h]
  __int64 v23; // [rsp+80h] [rbp-48h]
  char v25; // [rsp+E8h] [rbp+20h] BYREF

  v7 = 0LL;
  P[0] = 0LL;
  v20 = 0LL;
  v8 = 0LL;
  v19 = 0LL;
  v15 = 1;
  v9 = 0LL;
  v18 = 0LL;
  v25 = 1;
  v16 = 0;
  if ( (*(_DWORD *)(a2 + 6556) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v16 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    *(_DWORD *)(a2 + 6556) |= 1u;
    v21 = *(_DWORD *)(a2 + 6552);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    v16 = 0;
    if ( v21 )
    {
      TxfSeekFirstRM(a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v10 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6368LL) )
          v10 = a5;
        TxfShutdownRm(a1, (__int64)P[0], 0, a3, 1, v10);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL, v11);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6560), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    NtfsAcquireExclusiveVcb(a1, a2, 1);
    v16 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    v20 = *(_QWORD *)(a2 + 6360);
    v12 = v20;
    *(_QWORD *)(a2 + 6360) = 0LL;
    v22 = *(_QWORD *)(a2 + 6352);
    v23 = v22;
    *(_QWORD *)(a2 + 6352) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6376));
    if ( v12 )
    {
      v8 = *(_QWORD *)(v12 + 168);
      v19 = v8;
      NtfsAcquireExclusiveFcb(a1, v8, v12, 1);
      v15 = 0;
      NtfsDecrementCloseCounts(a1, v12, 0, 1, 0, 0, &v15);
      if ( !v15 )
      {
        NtfsReleaseFcb(a1, v8, v13);
        v15 = 1;
      }
    }
    v14 = v22;
    if ( v22 )
    {
      v9 = *(_QWORD *)(v22 + 168);
      v18 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v22, 1);
      v25 = 0;
      NtfsDecrementCloseCounts(a1, v14, 0, 1, 0, 0, &v25);
      LOBYTE(v14) = 0;
      if ( !v25 )
      {
        NtfsReleaseFcb(a1, v9, v13);
        v25 = 1;
      }
    }
    if ( v25 == (_BYTE)v14 && v9 )
      NtfsReleaseFcb(a1, v9, v13);
    if ( v15 == (_BYTE)v14 && v12 )
      NtfsReleaseFcb(a1, v8, v13);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)P[0]);
    }
  }
}
