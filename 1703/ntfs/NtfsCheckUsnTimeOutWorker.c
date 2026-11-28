/*
 * XREFs of NtfsCheckUsnTimeOutWorker @ 0x1C00225D0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsProcessException @ 0x1C001DE88 (NtfsProcessException.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsTeardownStructures @ 0x1C00C1BB0 (NtfsTeardownStructures.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsReleaseFcbTable @ 0x1C01172F8 (NtfsReleaseFcbTable.c)
 *     NtfsAcquireFcbTableShared @ 0x1C011730C (NtfsAcquireFcbTableShared.c)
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
  __int64 v12; // rcx
  _QWORD *v13; // r15
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r8
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // r8
  _QWORD *v26; // rdx
  __int64 v27; // [rsp+40h] [rbp-58h]
  char v28; // [rsp+B0h] [rbp+18h] BYREF
  char v29; // [rsp+B8h] [rbp+20h]

  v3 = a3;
  v28 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 1) == 0 )
    return;
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, a2, a3);
  v7 = 1;
  v29 = 1;
  if ( !*(_QWORD *)(a2 + 40) )
    goto LABEL_41;
  if ( v3 )
    *v3 = 1;
  do
  {
    v8 = v7 & 0xF7;
    v29 = v8;
    v9 = 0LL;
    v27 = 0LL;
    NtfsAcquireFcbTableShared(v6, a2);
    ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2056));
    v10 = *(_QWORD **)(a2 + 2120);
    if ( (_QWORD *)*v10 != v10 )
      goto LABEL_6;
    if ( **(_QWORD **)(a2 + 2136) != *(_QWORD *)(a2 + 2136) && dword_1C007F59C >= (unsigned int)dword_1C007F5A0 )
    {
      if ( (_QWORD *)*v10 == v10 )
      {
        v10 = *(_QWORD **)(a2 + 2136);
        v29 = v8 | 8;
      }
LABEL_6:
      v27 = *(_QWORD *)(*v10 - 8LL);
      _InterlockedIncrement((volatile signed __int32 *)(v27 + 28));
      v8 = v29 | 4;
      v29 |= 4u;
      v9 = v27;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2056));
    NtfsReleaseFcbTable(v11, a2);
    if ( !v9 )
      break;
    v13 = (_QWORD *)(v9 + 104);
    v14 = v9;
    if ( *(_QWORD *)(v9 + 104) )
      goto LABEL_9;
    NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
    if ( *v13 )
    {
      NtfsReleaseFcb(a1, v9, v22);
      v14 = v9;
LABEL_9:
      NtfsAcquirePagingResourceExclusive(v12, v14, 1u);
      v8 |= 2u;
      v29 = v8;
      NtfsAcquireExclusiveFcb(a1, v9, 0LL, 1);
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x20101) == 0
      && ((v8 & 8) != 0 || !*(_DWORD *)(v9 + 20))
      && (v16 = *(_QWORD *)(v9 + 272)) != 0
      && *(_QWORD *)(v16 + 16)
      && *(_DWORD *)(v16 + 248) )
    {
      NtfsPostUsnChangeWithOverrideOption(a1, v9, 0LL, 0LL, 0LL);
      NtfsCheckpointCurrentTransaction(a1);
    }
    else
    {
      v23 = *(_QWORD *)(v9 + 272);
      if ( v23 && *(_QWORD *)(v23 + 16) )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2056));
        v24 = *(_QWORD *)(v9 + 272) + 16LL;
        v25 = *(_QWORD *)v24;
        v26 = *(_QWORD **)(*(_QWORD *)(v9 + 272) + 24LL);
        if ( *(_QWORD *)(*(_QWORD *)v24 + 8LL) != v24 || *v26 != v24 )
          __fastfail(3u);
        *v26 = v25;
        *(_QWORD *)(v25 + 8) = v26;
        *(_QWORD *)(*(_QWORD *)(v9 + 272) + 16LL) = 0LL;
        ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2056));
      }
    }
    NtfsAcquireFcbTableShared(v15, a2);
    _InterlockedDecrement((volatile signed __int32 *)(v9 + 28));
    NtfsReleaseFcbTable(v17, a2);
    v7 = v29 & 0xFB;
    v29 &= ~4u;
    NtfsTeardownStructures(a1, v27, 0, 0, (__int64)&v28);
    if ( !v28 )
    {
      if ( *v13 )
      {
        v19 = v27;
        if ( *(_WORD *)v27 != 1794 )
          v19 = *(_QWORD *)(v27 + 168);
        ExReleaseResourceLite(*(PERESOURCE *)(v19 + 104));
        v7 &= ~2u;
        v29 = v7;
      }
      NtfsReleaseFcb(a1, v27, v18);
    }
  }
  while ( v27 );
  ExAcquireFastMutex((PFAST_MUTEX)(a2 + 2056));
  v20 = *(_QWORD *)(a2 + 2120);
  *(_QWORD *)(a2 + 2120) = *(_QWORD *)(a2 + 2112);
  *(_QWORD *)(a2 + 2112) = v20;
  if ( dword_1C007F59C >= (unsigned int)dword_1C007F5A0 )
  {
    v21 = *(_QWORD *)(a2 + 2136);
    *(_QWORD *)(a2 + 2136) = *(_QWORD *)(a2 + 2128);
    *(_QWORD *)(a2 + 2128) = v21;
  }
  ExReleaseFastMutex((PFAST_MUTEX)(a2 + 2056));
LABEL_41:
  NtfsPurgeFileRecordCache(a1);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
}
