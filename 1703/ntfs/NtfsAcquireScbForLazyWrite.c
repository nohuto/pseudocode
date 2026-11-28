/*
 * XREFs of NtfsAcquireScbForLazyWrite @ 0x1C0104BC0
 * Callers:
 *     NtfsCheckpointVolume @ 0x1C00D2024 (NtfsCheckpointVolume.c)
 *     NtfsCloseAttributesFromRestart @ 0x1C014276C (NtfsCloseAttributesFromRestart.c)
 *     UndoPass @ 0x1C01D0D5C (UndoPass.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C0005288 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C00079EC (NtfsAcquirePagingResourceShared.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsAcquireScbForLazyWrite(__int64 a1, BOOLEAN a2)
{
  char v2; // di
  unsigned __int64 v3; // rbx
  unsigned __int64 v5; // rbp
  unsigned int v6; // eax
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  int v11; // eax
  unsigned __int64 v13; // rcx
  BOOLEAN v14; // al
  __int64 v15; // rcx
  __int64 v16; // r15
  struct _ERESOURCE *v17; // rcx
  __int64 v18; // rcx

  v2 = 0;
  v3 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  v5 = *(_QWORD *)((a1 & 0xFFFFFFFFFFFFFFFEuLL) + 168);
  v6 = *(_DWORD *)(v5 + 8);
  if ( v6 <= 1 || v6 == 6 )
  {
    if ( !ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2336LL), a2) )
      return v2;
    if ( NtfsAcquireResourceShared(v15, v3, a2) )
    {
      v16 = *(_QWORD *)(v3 + 16);
      v2 = 1;
      if ( *(_WORD *)v3 == 1794 )
        v17 = (struct _ERESOURCE *)(*(_QWORD *)(v3 + 96) + 64LL);
      else
        v17 = *(struct _ERESOURCE **)(v3 + 8);
      ExReleaseResourceLite(v17);
      if ( *(_DWORD *)(v5 + 8) == 6 && v16 && !NtfsAcquirePagingResourceShared(v18, v3, a2) )
      {
        v2 = 0;
        ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2336LL));
        return v2;
      }
      goto LABEL_18;
    }
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v3 + 176) + 2336LL));
    goto LABEL_30;
  }
  if ( !*(_QWORD *)(v3 + 16) )
  {
    if ( (*(_DWORD *)(v3 + 184) & 8) != 0 || (*(_DWORD *)(v3 + 496) & 0x4000) != 0 )
      v14 = NtfsAcquireResourceExclusive(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    else
      v14 = NtfsAcquireResourceShared(a1, a1 & 0xFFFFFFFFFFFFFFFEuLL, a2);
    goto LABEL_29;
  }
  if ( *(_BYTE *)(v3 + 444)
    || (*(_DWORD *)(v3 + 184) & 0x10) != 0
    && ((v7 = *(_QWORD *)(v5 + 304)) == 0 || !*(_QWORD *)(v7 + 24))
    && (*(_DWORD *)(v5 + 4) & 0x20020100) == 0x20000000 )
  {
LABEL_25:
    v14 = NtfsAcquirePagingResourceExclusive(a1, v3, a2);
LABEL_29:
    v2 = v14;
LABEL_30:
    if ( !v2 )
      return v2;
    goto LABEL_18;
  }
  if ( *(_WORD *)v3 == 1794 )
    v5 = a1 & 0xFFFFFFFFFFFFFFFEuLL;
  if ( ExAcquireResourceSharedLite(*(PERESOURCE *)(v5 + 104), a2) )
  {
    if ( !*(_BYTE *)(v3 + 444) )
    {
      if ( (*(_DWORD *)(v3 + 184) & 0x10) == 0
        || (v9 = *(_QWORD *)(v3 + 168), (v10 = *(_QWORD *)(v9 + 304)) != 0) && *(_QWORD *)(v10 + 24)
        || (v11 = *(_DWORD *)(v9 + 4), (v11 & 0x20100) != 0)
        || (v11 & 0x20000000) == 0 && ((v11 & 0x10000000) != 0 || !(unsigned __int8)NtfsGetPurgeKernelEAState(v9, v8)) )
      {
        v2 = 1;
LABEL_18:
        if ( !IoGetTopLevelIrp() )
          IoSetTopLevelIrp((PIRP)2);
        return v2;
      }
    }
    v13 = v3;
    if ( *(_WORD *)v3 != 1794 )
      v13 = *(_QWORD *)(v3 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 104));
    goto LABEL_25;
  }
  return v2;
}
