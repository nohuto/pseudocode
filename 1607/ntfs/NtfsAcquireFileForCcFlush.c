/*
 * XREFs of NtfsAcquireFileForCcFlush @ 0x1C0005870
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceShared @ 0x1C0005980 (NtfsAcquirePagingResourceShared.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0017AB4 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0017AD0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x1C01A9038 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax

  v3 = *(_QWORD *)(a1 + 24);
  if ( !*(_QWORD *)(v3 + 16) )
    return 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 176) + 4812LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 168) + 104LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v3 + 176));
  }
  if ( !*(_BYTE *)(v3 + 444) )
  {
    if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
      || (a1 = *(_QWORD *)(v3 + 168), (v4 = *(_QWORD *)(a1 + 296)) != 0) && *(_QWORD *)(v4 + 24)
      || (*(_DWORD *)(a1 + 4) & 0x20020100) != 0x20000000 )
    {
      LOBYTE(a3) = 1;
      NtfsAcquirePagingResourceShared(a1, v3, a3);
      if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 168) + 104LL)) )
        goto LABEL_14;
      if ( !*(_BYTE *)(v3 + 444) )
      {
        if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0 )
          goto LABEL_14;
        v5 = *(_QWORD *)(v3 + 168);
        v6 = *(_QWORD *)(v5 + 296);
        if ( v6 )
        {
          if ( *(_QWORD *)(v6 + 24) )
            goto LABEL_14;
        }
        v7 = *(_DWORD *)(v5 + 4);
        if ( (v7 & 0x20100) != 0
          || (v7 & 0x20000000) == 0 && ((v7 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v5)) )
        {
          goto LABEL_14;
        }
      }
      NtfsReleasePagingResourcePriv(v5, v3);
    }
  }
  LOBYTE(a3) = 1;
  NtfsAcquirePagingResourceExclusive(a1, v3, a3);
LABEL_14:
  if ( !IoGetTopLevelIrp() )
    IoSetTopLevelIrp((PIRP)3);
  return 0LL;
}
