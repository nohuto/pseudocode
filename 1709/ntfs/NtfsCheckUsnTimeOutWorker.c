/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1C0028C10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0008D7C (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C000966C (NtfsPurgeFileRecordCache.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsExceptionFilter @ 0x1C0017298 (NtfsExceptionFilter.c)
 *     NtfsProcessException @ 0x1C00202D0 (NtfsProcessException.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsTeardownStructures @ 0x1C00C3FE0 (NtfsTeardownStructures.c)
 *     NtfsAcquireFcbTableShared @ 0x1C00EB10C (NtfsAcquireFcbTableShared.c)
 *     NtfsReleaseFcbTable @ 0x1C00EB12C (NtfsReleaseFcbTable.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsCheckUsnTimeOutWorker(__int64 a1, __int64 a2, _BYTE *a3)
{
  _BYTE *v3; // rsi
  __int64 v6; // rcx
  char v7; // bl
  char v8; // bl
  __int64 v9; // rsi
  _QWORD *v10; // rdx
  __int64 v11; // rcx
  _QWORD *v12; // r12
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  _QWORD *v24; // rcx
  __int64 v25; // [rsp+40h] [rbp-58h]
  char v26; // [rsp+B0h] [rbp+18h] BYREF
  char v27; // [rsp+B8h] [rbp+20h]

  v3 = a3;
  v26 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, a2, a3);
  v7 = 1;
  v27 = 1;
  if ( !*(_QWORD *)(a2 + 40) )
    goto LABEL_39;
  if ( v3 )
    *v3 = 1;
  do
  {
    v8 = v7 & 0xF7;
    v27 = v8;
    v9 = 0LL;
    v25 = 0LL;
    NtfsAcquireFcbTableShared(v6, a2);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2056));
    v10 = *(_QWORD **)(a2 + 2120);
    if ( (_QWORD *)*v10 != v10 )
      goto LABEL_10;
    if ( **(_QWORD **)(a2 + 2136) != *(_QWORD *)(a2 + 2136) && dword_1C00845CC >= (unsigned int)dword_1C00845D0 )
    {
      if ( (_QWORD *)*v10 == v10 )
      {
        v10 = *(_QWORD **)(a2 + 2136);
        v27 = v8 | 8;
      }
LABEL_10:
      v25 = *(_QWORD *)(*v10 - 8LL);
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 28));
      v8 = v27 | 4;
      v27 |= 4u;
      v9 = v25;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2056));
    NtfsReleaseFcbTable(v11, a2);
    if ( !v9 )
      break;
    v12 = (_QWORD *)(v9 + 104);
    v13 = v9;
    v14 = a1;
    if ( *(_QWORD *)(v9 + 104) )
      goto LABEL_13;
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
    if ( *v12 )
    {
      NtfsReleaseFcb(a1, v9);
      v13 = v9;
      v14 = a1;
LABEL_13:
      NtfsAcquirePagingResourceExclusive(v14, v13, 1u);
      v8 |= 2u;
      v27 = v8;
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x20101) == 0
      && ((v8 & 8) != 0 || !*(_DWORD *)(v9 + 20))
      && (v16 = *(_QWORD *)(v9 + 272)) != 0
      && *(_QWORD *)(v16 + 16)
      && *(_DWORD *)(v16 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v9, 0x80000000, 0, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v21 = *(_QWORD *)(v9 + 272);
      if ( v21 && *(_QWORD *)(v21 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2056));
        v22 = *(_QWORD *)(v9 + 272) + 16LL;
        v23 = *(_QWORD *)v22;
        v24 = *(_QWORD **)(*(_QWORD *)(v9 + 272) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v22 + 8LL) != v22 || *v24 != v22 )
          __fastfail(3u);
        *v24 = v23;
        *(_QWORD *)(v23 + 8) = v24;
        *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2056));
      }
    }
    NtfsAcquireFcbTableShared(v15, a2);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    NtfsReleaseFcbTable(v17, a2);
    v7 = v27 & 0xFB;
    v27 &= ~4u;
    NtfsTeardownStructures(a1, v25, 0, 0, (__int64)&v26);
    if ( !v26 )
    {
      if ( *v12 )
      {
        v18 = v25;
        if ( *(_WORD *)v25 != 1794 )
          v18 = *(_QWORD *)(v25 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v18 + 104));
        v7 &= ~2u;
        v27 = v7;
      }
      NtfsReleaseFcb(a1, v25);
    }
  }
  while ( v25 );
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2056));
  v19 = *(_QWORD *)(a2 + 2120);
  *(_QWORD *)(a2 + 2120) = *(_QWORD *)(a2 + 2112);
  *(_QWORD *)(a2 + 2112) = v19;
  if ( dword_1C00845CC >= (unsigned int)dword_1C00845D0 )
  {
    v20 = *(_QWORD *)(a2 + 2136);
    *(_QWORD *)(a2 + 2136) = *(_QWORD *)(a2 + 2128);
    *(_QWORD *)(a2 + 2128) = v20;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2056));
LABEL_39:
  NtfsPurgeFileRecordCache(a1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
}
