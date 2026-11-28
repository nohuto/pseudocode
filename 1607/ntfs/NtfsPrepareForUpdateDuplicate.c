/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x1C00F66CC
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C00163F4 (NtfsUpdateFileDupInfo.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00CFF60 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00D1710 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C00F641C (NtfsUpdateAllInformation.c)
 *     NtfsCommonFlushBuffers @ 0x1C00F9428 (NtfsCommonFlushBuffers.c)
 *     NtfsSetEncryption @ 0x1C01A0C08 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireResourceExclusive @ 0x1C0016778 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C00408BC (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsCreateLcb @ 0x1C00C1D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3830 (NtfsCreateFcb.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00F6878 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(
        _QWORD *a1,
        __int64 SearchResult,
        __int64 *a3,
        __int64 *a4,
        char a5,
        char a6)
{
  char v10; // r15
  _DWORD *Fcb; // r13
  __int64 v12; // rax
  __int64 v13; // rsi
  __int64 *PositionInSharedResourceList; // rdi
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  struct _ERESOURCE *v21; // rcx
  __int64 v22; // rcx
  _QWORD *v23; // r9
  _QWORD *i; // rcx
  _QWORD *v25; // rdx
  __int64 v26; // rax
  __int64 v27; // r8
  __int64 v28; // r13
  _DWORD *v29; // r15
  int v30; // r9d
  __int64 v31; // r14
  __int64 v32; // r8
  PSLIST_ENTRY Scb; // rax
  __int64 v34; // rcx
  size_t v35; // [rsp+40h] [rbp-C8h]
  const void *v36[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v37[19]; // [rsp+70h] [rbp-98h] BYREF
  struct _FAST_MUTEX *Mutex; // [rsp+118h] [rbp+10h]

  v10 = 0;
  Fcb = 0LL;
  if ( !*a3 )
  {
    v23 = (_QWORD *)(SearchResult + 40);
    for ( i = *(_QWORD **)(SearchResult + 40); i != v23; i = (_QWORD *)*i )
    {
      v25 = i - 6;
      if ( (*((_DWORD *)i - 11) & 2) == 0 )
      {
        v26 = *a4;
        if ( !*a4
          || v26 == v25[3]
          || (v27 = *(_QWORD *)(SearchResult + 88), v25 == *(_QWORD **)(v27 + 232)) && v26 == *(_QWORD *)(v27 + 32) )
        {
          *a3 = (__int64)v25;
          break;
        }
      }
    }
  }
  v12 = *a3;
  if ( *a3 && !*a4 )
  {
    v19 = *(_QWORD *)(SearchResult + 88);
    if ( v12 == *(_QWORD *)(v19 + 232) )
      v20 = *(_QWORD *)(v19 + 32);
    else
      v20 = *(_QWORD *)(v12 + 24);
    *a4 = v20;
  }
  if ( *(_QWORD *)(SearchResult + 200) && !*a4 )
  {
    v28 = *(_QWORD *)(SearchResult + 88);
    memset(v37, 0, 0x58uLL);
    v29 = (_DWORD *)(SearchResult + 8);
    LODWORD(v35) = 0;
    if ( !NtfsLookupInFileRecord(
            (__int64)a1,
            SearchResult,
            (_DWORD *)(SearchResult + 8),
            0x30u,
            0LL,
            0LL,
            0,
            0LL,
            v35,
            (__int64)v37) )
    {
      NtfsAttachCorruption_BadFRS((_DWORD)a1, 2, 206763, v30, SearchResult + 8, SearchResult);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x178000327ABLL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 206763LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, SearchResult + 8, SearchResult, 206763LL);
    }
    v31 = v37[0] + *(unsigned __int16 *)(v37[0] + 20);
    Mutex = (struct _FAST_MUTEX *)(v28 + 624);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(v28 + 624));
    if ( *v29 == 5 || (v32 = *(_QWORD *)(SearchResult + 280), *(_DWORD *)(v32 + 88) == *v29) )
      v32 = *(_QWORD *)(*(_QWORD *)(SearchResult + 88) + 6320LL);
    Fcb = NtfsCreateFcb((__int64)a1, v28, (volatile signed __int32 *)v32, *(_QWORD *)v31, 2, 0LL);
    NtfsAcquireExclusiveFcbHoldingFcbTable((__int64)a1, (__int64)Fcb);
    v10 = 1;
    KeReleaseGuardedMutex(Mutex);
    Scb = NtfsCreateScb((__int64)a1, (__int64)Fcb, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = (__int64)Scb;
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
      NtfsSnapshotScb((__int64)a1, (__int64)Scb);
    v36[1] = (const void *)(v31 + 66);
    LOWORD(v36[0]) = 2 * *(unsigned __int8 *)(v31 + 64);
    WORD1(v36[0]) = v36[0];
    *a3 = NtfsCreateLcb((__int64)a1, *a4, SearchResult, v36, *(_BYTE *)(v31 + 65), 0LL);
    NtfsCleanupAttributeContext(v34, v37);
  }
  v13 = *a4;
  if ( !v13 )
    return 1;
  if ( !a6
    || (*(_DWORD *)(SearchResult + 4) & 0x20000) == 0
    && (v18 = *(_QWORD *)(v13 + 168), (*(_DWORD *)(v18 + 4) & 0x20000) == 0)
    && *(int *)(v18 + 160) >= 0 )
  {
    if ( !v10 )
    {
      if ( a5 )
      {
        PositionInSharedResourceList = (__int64 *)NtfsGetPositionInSharedResourceList(a1);
        if ( !PositionInSharedResourceList )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000009A, 1903069LL);
          NtfsRaiseStatusInternal((__int64)a1, -1073741670, 0, 0, 1903069LL);
        }
        v15 = *(_QWORD *)(v13 + 168);
        v16 = v15;
        if ( *(_WORD *)v15 != 1794 )
          v16 = *(_QWORD *)(v15 + 168);
        ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v16 + 96) + 64LL), 1u);
        if ( !*(_DWORD *)(*(_QWORD *)(v13 + 272) + 4LL) )
        {
          if ( *(_WORD *)v15 == 1794 )
            v21 = (struct _ERESOURCE *)(*(_QWORD *)(v15 + 96) + 64LL);
          else
            v21 = *(struct _ERESOURCE **)(v15 + 8);
          ExReleaseResourceLite(v21);
          NtfsAcquireResourceExclusive(v22, v15, 1u);
        }
        *PositionInSharedResourceList = v15;
      }
      else
      {
        NtfsAcquireExclusiveScbEx(a1, v13, 0);
      }
    }
    return 1;
  }
  if ( v10 )
    NtfsReleaseFcb((__int64)a1, (__int64)Fcb);
  return 0;
}
