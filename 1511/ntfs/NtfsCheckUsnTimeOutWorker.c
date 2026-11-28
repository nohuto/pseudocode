/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1C0020630
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsProcessException @ 0x1C001B34C (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsTeardownStructures @ 0x1C00DC6B0 (NtfsTeardownStructures.c)
 */

void __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rbx
  char v6; // di
  char v7; // di
  __int64 v8; // rbx
  _QWORD *v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // r8
  _QWORD *v19; // rdx
  char v20; // [rsp+A0h] [rbp+18h] BYREF
  char v21; // [rsp+A8h] [rbp+20h]

  v3 = a3;
  v20 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, a2, a3);
  v6 = 1;
  v21 = 1;
  if ( !*(_QWORD *)(a2 + 40) )
    goto LABEL_38;
  if ( v3 )
    *v3 = 1;
  while ( 1 )
  {
    v7 = v6 & 0xF7;
    v21 = v7;
    v8 = 0LL;
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2000));
    v9 = *(_QWORD **)(a2 + 2064);
    if ( (_QWORD *)*v9 != v9 )
      goto LABEL_10;
    if ( **(_QWORD **)(a2 + 2080) != *(_QWORD *)(a2 + 2080) && dword_1C00742FC >= (unsigned int)dword_1C0074300 )
    {
      if ( (_QWORD *)*v9 == v9 )
      {
        v9 = *(_QWORD **)(a2 + 2080);
        v7 |= 8u;
        v21 = v7;
      }
LABEL_10:
      v8 = *(_QWORD *)(*v9 - 8LL);
      ++*(_DWORD *)(v8 + 28);
      v7 |= 4u;
      v21 = v7;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2000));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    if ( !v8 )
      break;
    v11 = v8;
    if ( *(_QWORD *)(v8 + 104) )
      goto LABEL_13;
    NtfsAcquireExclusiveFcb(a1, v8, 0LL, 1);
    if ( *(_QWORD *)(v8 + 104) )
    {
      NtfsReleaseFcb(a1, v8);
      v11 = v8;
LABEL_13:
      NtfsAcquirePagingResourceExclusive(v10, v11, 1u);
      v7 |= 2u;
      v21 = v7;
      NtfsAcquireExclusiveFcb(a1, v8, 0LL, 1);
    }
    if ( (*(_DWORD *)(v8 + 4) & 0x20101) == 0
      && ((v7 & 8) != 0 || !*(_DWORD *)(v8 + 20))
      && (v12 = *(_QWORD *)(v8 + 264)) != 0
      && *(_QWORD *)(v12 + 16)
      && *(_DWORD *)(v12 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v8, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v16 = *(_QWORD *)(v8 + 264);
      if ( v16 && *(_QWORD *)(v16 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2000));
        v17 = *(_QWORD *)(v8 + 264) + 16LL;
        v18 = *(_QWORD *)v17;
        v19 = *(_QWORD **)(*(_QWORD *)(v8 + 264) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 || *v19 != v17 )
          __fastfail(3u);
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        *(_QWORD *)(*(_QWORD *)(v8 + 264) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2000));
      }
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    --*(_DWORD *)(v8 + 28);
    v6 = v7 & 0xFB;
    v21 = v6;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 616));
    NtfsTeardownStructures(a1, v8, 0, 0, (__int64)&v20);
    if ( !v20 )
    {
      if ( *(_QWORD *)(v8 + 104) )
      {
        NtfsReleasePagingResourcePriv(v13, v8);
        v6 &= ~2u;
        v21 = v6;
      }
      NtfsReleaseFcb(a1, v8);
    }
  }
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2000));
  v14 = *(_QWORD *)(a2 + 2064);
  *(_QWORD *)(a2 + 2064) = *(_QWORD *)(a2 + 2056);
  *(_QWORD *)(a2 + 2056) = v14;
  if ( dword_1C00742FC >= (unsigned int)dword_1C0074300 )
  {
    v15 = *(_QWORD *)(a2 + 2080);
    *(_QWORD *)(a2 + 2080) = *(_QWORD *)(a2 + 2072);
    *(_QWORD *)(a2 + 2072) = v15;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2000));
LABEL_38:
  NtfsPurgeFileRecordCache(a1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
}
