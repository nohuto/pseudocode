/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1C0021890
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsProcessException @ 0x1C001D210 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C00C2740 (NtfsTeardownStructures.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00EF654 (NtfsPostUsnChangeWithOverrideOption.c)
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
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2008));
    v9 = *(_QWORD **)(a2 + 2072);
    if ( (_QWORD *)*v9 != v9 )
      goto LABEL_10;
    if ( **(_QWORD **)(a2 + 2088) != *(_QWORD *)(a2 + 2088) && dword_1C007923C >= (unsigned int)dword_1C0079240 )
    {
      if ( (_QWORD *)*v9 == v9 )
      {
        v9 = *(_QWORD **)(a2 + 2088);
        v7 |= 8u;
        v21 = v7;
      }
LABEL_10:
      v8 = *(_QWORD *)(*v9 - 8LL);
      ++*(_DWORD *)(v8 + 28);
      v7 |= 4u;
      v21 = v7;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2008));
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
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
      NtfsPostUsnChangeWithOverrideOption(a1, v8, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v16 = *(_QWORD *)(v8 + 264);
      if ( v16 && *(_QWORD *)(v16 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2008));
        v17 = *(_QWORD *)(v8 + 264) + 16LL;
        v18 = *(_QWORD *)v17;
        v19 = *(_QWORD **)(*(_QWORD *)(v8 + 264) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v17 + 8LL) != v17 || *v19 != v17 )
          __fastfail(3u);
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        *(_QWORD *)(*(_QWORD *)(v8 + 264) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2008));
      }
    }
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
    --*(_DWORD *)(v8 + 28);
    v6 = v7 & 0xFB;
    v21 = v6;
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 624));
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
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2008));
  v14 = *(_QWORD *)(a2 + 2072);
  *(_QWORD *)(a2 + 2072) = *(_QWORD *)(a2 + 2064);
  *(_QWORD *)(a2 + 2064) = v14;
  if ( dword_1C007923C >= (unsigned int)dword_1C0079240 )
  {
    v15 = *(_QWORD *)(a2 + 2088);
    *(_QWORD *)(a2 + 2088) = *(_QWORD *)(a2 + 2080);
    *(_QWORD *)(a2 + 2080) = v15;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2008));
LABEL_38:
  NtfsPurgeFileRecordCache(a1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
}
