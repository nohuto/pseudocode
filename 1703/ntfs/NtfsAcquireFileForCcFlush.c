/*
 * XREFs of NtfsAcquireFileForCcFlush @ 0x1C0018EA0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x1C01C78B8 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  __int64 v9; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  if ( !*(_QWORD *)(v1 + 16) )
    return 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v1 + 176) + 4860LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 104LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v1 + 176));
  }
  if ( !*(_BYTE *)(v1 + 444) )
  {
    if ( (*(_DWORD *)(v1 + 184) & 0x10) == 0
      || (a1 = *(_QWORD *)(v1 + 168), (v2 = *(_QWORD *)(a1 + 304)) != 0) && *(_QWORD *)(v2 + 24)
      || (*(_DWORD *)(a1 + 4) & 0x20020100) != 0x20000000 )
    {
      v3 = 0LL;
      if ( *(_WORD *)v1 == 1794 )
      {
        v3 = v1;
      }
      else if ( *(_QWORD *)(v1 + 16) )
      {
        v3 = *(_QWORD *)(v1 + 168);
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 104), 1u);
      if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v1 + 168) + 104LL)) )
        goto LABEL_11;
      if ( !*(_BYTE *)(v1 + 444) )
      {
        if ( (*(_DWORD *)(v1 + 184) & 0x10) == 0 )
          goto LABEL_11;
        v6 = *(_QWORD *)(v1 + 168);
        v7 = *(_QWORD *)(v6 + 304);
        if ( v7 )
        {
          if ( *(_QWORD *)(v7 + 24) )
            goto LABEL_11;
        }
        v8 = *(_DWORD *)(v6 + 4);
        if ( (v8 & 0x20100) != 0
          || (v8 & 0x20000000) == 0 && ((v8 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v6, v4)) )
        {
          goto LABEL_11;
        }
      }
      v9 = v1;
      if ( *(_WORD *)v1 != 1794 )
        v9 = *(_QWORD *)(v1 + 168);
      ExReleaseResourceLite(*(PERESOURCE *)(v9 + 104));
    }
  }
  NtfsAcquirePagingResourceExclusive(a1, v1, 1u);
LABEL_11:
  if ( !IoGetTopLevelIrp() )
    IoSetTopLevelIrp((PIRP)3);
  return 0LL;
}
