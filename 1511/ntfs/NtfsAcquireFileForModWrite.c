/*
 * XREFs of NtfsAcquireFileForModWrite @ 0x1C0001780
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquirePagingResourceSharedStarveExclusive @ 0x1C00018C4 (NtfsAcquirePagingResourceSharedStarveExclusive.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C0005C44 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005DDC (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C00975E4 (NtfsGetPurgeKernelEAState.c)
 */

__int64 __fastcall NtfsAcquireFileForModWrite(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rbx
  char v4; // di
  __int64 v7; // rcx
  int v8; // eax
  __int64 v10; // rcx

  v3 = *(_QWORD *)(a1 + 24);
  v4 = 0;
  if ( !*(_BYTE *)(v3 + 444) && (*(_DWORD *)(*(_QWORD *)(v3 + 168) + 4LL) & 0x20000000) == 0 )
  {
    if ( !(unsigned __int8)NtfsAcquirePagingResourceSharedStarveExclusive(a1, *(_QWORD *)(a1 + 24), 0LL) )
    {
LABEL_11:
      *a3 = 0LL;
      return v4 == 0 ? 0xC00000D8 : 0;
    }
    if ( !*(_BYTE *)(v3 + 444) )
    {
      v7 = *(_QWORD *)(v3 + 168);
      v8 = *(_DWORD *)(v7 + 4);
      if ( (v8 & 0x20000000) == 0 && ((v8 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState()) )
      {
        v4 = 1;
        goto LABEL_8;
      }
    }
    NtfsReleasePagingResourcePriv(v7, v3);
  }
  v4 = NtfsAcquirePagingResourceExclusive(a1, v3, 0LL);
  if ( !v4 )
    goto LABEL_11;
LABEL_8:
  *a3 = *(_QWORD *)(*(_QWORD *)(v3 + 168) + 104LL);
  if ( *(_BYTE *)(v3 + 444) )
  {
    if ( !(unsigned __int8)FsRtlTryToAcquireHeaderMutex(v3 + 104) )
    {
      NtfsReleasePagingResourcePriv(v10, v3);
      v4 = 0;
      goto LABEL_11;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 144));
    if ( *a2 > *(_QWORD *)(v3 + 448)
      && *a2 < *(_QWORD *)(v3 + 32)
      && ((*(_BYTE *)(v3 + 4) & 0x20) == 0 || (*(_DWORD *)(v3 + 184) & 0x40000) == 0) )
    {
      NtfsReleasePagingResourcePriv(v10, v3);
      v4 = 0;
      *a3 = 0LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)(v3 + 144));
    FsRtlReleaseHeaderMutex(v3 + 104);
  }
  return v4 == 0 ? 0xC00000D8 : 0;
}
