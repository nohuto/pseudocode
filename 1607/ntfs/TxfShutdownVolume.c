/*
 * XREFs of TxfShutdownVolume @ 0x1C01D42A0
 * Callers:
 *     TxfSurpriseShutdownVolume @ 0x1C004794C (TxfSurpriseShutdownVolume.c)
 *     NtfsCommonPnp @ 0x1C014209C (NtfsCommonPnp.c)
 *     NtfsDismountVolume @ 0x1C0194B98 (NtfsDismountVolume.c)
 *     NtfsLockVolume @ 0x1C0197D7C (NtfsLockVolume.c)
 *     TxfShutdownVolumeNoRaise @ 0x1C01C4438 (TxfShutdownVolumeNoRaise.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsCleanupIrpContext @ 0x1C000DA30 (NtfsCleanupIrpContext.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfSeekNextRm @ 0x1C00FB514 (TxfSeekNextRm.c)
 *     TxfSeekFirstRM @ 0x1C00FB590 (TxfSeekFirstRM.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 *     TxfDeleteTxfRmcb @ 0x1C01CBCD4 (TxfDeleteTxfRmcb.c)
 *     TxfShutdownRm @ 0x1C01D31EC (TxfShutdownRm.c)
 */

void __fastcall TxfShutdownVolume(__int64 a1, __int64 a2, char a3, __int64 a4, _BYTE *a5)
{
  volatile signed __int32 *v7; // rsi
  __int64 v8; // r13
  __int64 v9; // r12
  _BYTE *v10; // rcx
  __int64 v11; // rdi
  __int64 v12; // rbx
  char v13; // [rsp+40h] [rbp-88h] BYREF
  char v14; // [rsp+41h] [rbp-87h]
  PVOID P[2]; // [rsp+48h] [rbp-80h] BYREF
  __int64 v16; // [rsp+58h] [rbp-70h]
  __int64 v17; // [rsp+60h] [rbp-68h]
  __int64 v18; // [rsp+68h] [rbp-60h]
  int v19; // [rsp+70h] [rbp-58h]
  __int64 v20; // [rsp+78h] [rbp-50h]
  __int64 v21; // [rsp+80h] [rbp-48h]
  char v23; // [rsp+E8h] [rbp+20h] BYREF

  v7 = 0LL;
  P[0] = 0LL;
  v18 = 0LL;
  v8 = 0LL;
  v17 = 0LL;
  v13 = 1;
  v9 = 0LL;
  v16 = 0LL;
  v23 = 1;
  v14 = 0;
  if ( (*(_DWORD *)(a2 + 6508) & 2) != 0 )
  {
    NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6328));
    *(_DWORD *)(a2 + 6508) |= 1u;
    v19 = *(_DWORD *)(a2 + 6504);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6328));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
    v14 = 0;
    if ( v19 )
    {
      TxfSeekFirstRM((struct _FAST_MUTEX *)a2, (volatile signed __int32 **)P);
      while ( 1 )
      {
        v7 = (volatile signed __int32 *)P[0];
        if ( !P[0] )
          break;
        v10 = 0LL;
        if ( P[0] == *(PVOID *)(*((_QWORD *)P[0] + 2) + 6320LL) )
          v10 = a5;
        TxfShutdownRm(a1, (__int64)P[0], 0, a3, 1, v10);
        *(_DWORD *)(a1 + 4) |= 0x400u;
        NtfsCleanupIrpContext(a1, 0LL);
        TxfSeekNextRm((volatile signed __int32 **)P);
      }
    }
    KeWaitForSingleObject((PVOID)(a2 + 6512), Executive, 0, 0, 0LL);
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6328));
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6328));
    NtfsAcquireExclusiveVcb(a1, (struct _ERESOURCE *)a2, 1);
    v14 = 1;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(a2 + 6328));
    v18 = *(_QWORD *)(a2 + 6312);
    v11 = v18;
    *(_QWORD *)(a2 + 6312) = 0LL;
    v20 = *(_QWORD *)(a2 + 6304);
    v21 = v20;
    *(_QWORD *)(a2 + 6304) = 0LL;
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(a2 + 6328));
    if ( v11 )
    {
      v8 = *(_QWORD *)(v11 + 168);
      v17 = v8;
      NtfsAcquireExclusiveFcb(a1, v8, v11, 1);
      v13 = 0;
      NtfsDecrementCloseCounts(a1, v11, 0, 1, 0, 0, &v13);
      if ( !v13 )
      {
        NtfsReleaseFcb(a1, v8);
        v13 = 1;
      }
    }
    v12 = v20;
    if ( v20 )
    {
      v9 = *(_QWORD *)(v20 + 168);
      v16 = v9;
      NtfsAcquireExclusiveFcb(a1, v9, v20, 1);
      v23 = 0;
      NtfsDecrementCloseCounts(a1, v12, 0, 1, 0, 0, &v23);
      LOBYTE(v12) = 0;
      if ( !v23 )
      {
        NtfsReleaseFcb(a1, v9);
        v23 = 1;
      }
    }
    if ( v23 == (_BYTE)v12 && v9 )
      NtfsReleaseFcb(a1, v9);
    if ( v13 == (_BYTE)v12 && v11 )
      NtfsReleaseFcb(a1, v8);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
    if ( v7 )
    {
      _InterlockedDecrement(v7 + 13);
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)P[0] + 16, 0xFFFFFFFF) == 1 )
        TxfDeleteTxfRmcb((char *)P[0]);
    }
  }
}
