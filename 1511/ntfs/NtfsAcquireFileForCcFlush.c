/*
 * XREFs of NtfsAcquireFileForCcFlush @ 0x1C00019B0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsCleanCheckpoint @ 0x1C01AD0E4 (NtfsCleanCheckpoint.c)
 */

__int64 __fastcall NtfsAcquireFileForCcFlush(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  __int64 v5; // rcx
  int v6; // eax

  v3 = *(_QWORD *)(a1 + 24);
  if ( !*(_QWORD *)(v3 + 16) )
    return 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(v3 + 176) + 4804LL) > 2u
    && !IoGetTopLevelIrp()
    && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 168) + 104LL)) )
  {
    NtfsCleanCheckpoint(*(_QWORD *)(v3 + 176));
  }
  if ( !*(_BYTE *)(v3 + 444) && (*(_DWORD *)(*(_QWORD *)(v3 + 168) + 4LL) & 0x20000000) == 0 )
  {
    if ( *(_WORD *)v3 == 1794 )
    {
      v4 = v3;
    }
    else
    {
      v4 = 0LL;
      if ( *(_QWORD *)(v3 + 16) )
        v4 = *(_QWORD *)(v3 + 168);
    }
    ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 104), 1u);
    if ( ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v3 + 168) + 104LL)) )
      goto LABEL_19;
    if ( !*(_BYTE *)(v3 + 444) )
    {
      v5 = *(_QWORD *)(v3 + 168);
      v6 = *(_DWORD *)(v5 + 4);
      if ( (v6 & 0x20000000) == 0 && ((v6 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
        goto LABEL_19;
    }
    NtfsReleasePagingResourcePriv(v5, v3);
  }
  LOBYTE(a3) = 1;
  NtfsAcquirePagingResourceExclusive(a1, v3, a3);
LABEL_19:
  if ( !IoGetTopLevelIrp() )
    IoSetTopLevelIrp((PIRP)3);
  return 0LL;
}
