/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x1C00FCC30
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C0001D74 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00AC4AC (NtfsCommonFlushBuffers.c)
 *     NtfsUpdateAllInformation @ 0x1C00EF048 (NtfsUpdateAllInformation.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00F2F80 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00FCEB0 (NtfsCommonCleanup.c)
 *     NtfsSetEncryption @ 0x1C01BF748 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateLcb @ 0x1C00C2D70 (NtfsCreateLcb.c)
 *     NtfsCreateFcb @ 0x1C00C3370 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00FCDE4 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6)
{
  __int64 *v7; // r12
  char v10; // r15
  __int64 v11; // r13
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
  __int64 v27; // r13
  _DWORD *v28; // r15
  int v29; // r9d
  __int64 v30; // r14
  __int64 v31; // r8
  PSLIST_ENTRY Scb; // rax
  __int64 v33; // rcx
  size_t v34; // [rsp+40h] [rbp-C8h]
  const void *v35[2]; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v36[19]; // [rsp+70h] [rbp-98h] BYREF
  __int64 v37; // [rsp+118h] [rbp+10h] BYREF
  __int64 *v38; // [rsp+128h] [rbp+20h]

  v38 = a4;
  v7 = a3;
  v10 = 0;
  v11 = 0LL;
  if ( !*a3 )
  {
    v23 = (_QWORD *)(a2 + 40);
    for ( i = *(_QWORD **)(a2 + 40); i != v23; i = (_QWORD *)*i )
    {
      v25 = i - 6;
      if ( (*((_DWORD *)i - 11) & 2) == 0 )
      {
        v26 = *a4;
        if ( !*a4 || v26 == v25[3] || (a3 = *(__int64 **)(a2 + 88), v25 == (_QWORD *)a3[29]) && v26 == a3[4] )
        {
          *v7 = (__int64)v25;
          break;
        }
      }
    }
  }
  v12 = *v7;
  if ( *v7 && !*a4 )
  {
    v19 = *(_QWORD *)(a2 + 88);
    if ( v12 == *(_QWORD *)(v19 + 232) )
      v20 = *(_QWORD *)(v19 + 32);
    else
      v20 = *(_QWORD *)(v12 + 24);
    *a4 = v20;
  }
  if ( *(_QWORD *)(a2 + 200) && !*a4 )
  {
    v27 = *(_QWORD *)(a2 + 88);
    memset(v36, 0, 0x58uLL);
    v28 = (_DWORD *)(a2 + 8);
    LODWORD(v34) = 0;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, v34, (__int64)v36) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 206768, v29, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x178000327B0LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 206768LL);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206768LL);
    }
    v30 = v36[0] + *(unsigned __int16 *)(v36[0] + 20LL);
    if ( *v28 == 5 || (v31 = *(_QWORD *)(a2 + 288), *(_DWORD *)(v31 + 88) == *v28) )
      v31 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6368LL);
    v11 = NtfsCreateFcb(a1, v27, (volatile signed __int32 *)v31, *(_QWORD *)v30, 66, &v37);
    v10 = 1;
    Scb = NtfsCreateScb(a1, v11, 160, (const void **)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = (__int64)Scb;
    if ( (*(_DWORD *)(&Scb[11].Next + 1) & 0x200) != 0 )
      NtfsSnapshotScb(a1, (__int64)Scb);
    v35[1] = (const void *)(v30 + 66);
    LOWORD(v35[0]) = 2 * *(unsigned __int8 *)(v30 + 64);
    WORD1(v35[0]) = v35[0];
    *v7 = NtfsCreateLcb(a1, *a4, a2, v35, *(_BYTE *)(v30 + 65), 0LL);
    NtfsCleanupAttributeContext(v33, v36);
  }
  v13 = *a4;
  if ( !v13 )
    return 1;
  if ( !a6
    || (*(_DWORD *)(a2 + 4) & 0x20000) == 0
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
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1903156LL);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903156LL);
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
    NtfsReleaseFcb(a1, v11, (__int64)a3);
  return 0;
}
