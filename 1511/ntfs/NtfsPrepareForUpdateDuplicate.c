/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x1C00BFBE8
 * Callers:
 *     NtfsUpdateFileDupInfo @ 0x1C000C080 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1C00A4DE4 (NtfsCommonFlushBuffers.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1C00C3B10 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsCommonCleanup @ 0x1C00E4A10 (NtfsCommonCleanup.c)
 *     NtfsUpdateAllInformation @ 0x1C01023F4 (NtfsUpdateAllInformation.c)
 *     NtfsSetEncryption @ 0x1C01A56A0 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireExclusiveFcbHoldingFcbTable @ 0x1C002811C (NtfsAcquireExclusiveFcbHoldingFcbTable.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00BFD94 (NtfsGetPositionInSharedResourceList.c)
 *     NtfsCreateLcb @ 0x1C00C2C10 (NtfsCreateLcb.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x1C00DD8E0 (NtfsCreateFcb.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6)
{
  char v10; // r15
  __int64 Fcb; // r13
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
  struct _FAST_MUTEX *v28; // r13
  _DWORD *v29; // r15
  int v30; // r9d
  __int64 v31; // r14
  __int64 v32; // r8
  __int64 Scb; // rax
  __int64 v34; // rcx
  _WORD v35[4]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v36; // [rsp+68h] [rbp-A0h]
  _QWORD v37[19]; // [rsp+70h] [rbp-98h] BYREF
  struct _FAST_MUTEX *Mutex; // [rsp+118h] [rbp+10h]

  v10 = 0;
  Fcb = 0LL;
  if ( !*a3 )
  {
    v23 = (_QWORD *)(a2 + 40);
    for ( i = *(_QWORD **)(a2 + 40); i != v23; i = (_QWORD *)*i )
    {
      v25 = i - 6;
      if ( (*((_DWORD *)i - 11) & 2) == 0 )
      {
        v26 = *a4;
        if ( !*a4
          || v26 == v25[3]
          || (v27 = *(_QWORD *)(a2 + 88), v25 == *(_QWORD **)(v27 + 224)) && v26 == *(_QWORD *)(v27 + 32) )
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
    v19 = *(_QWORD *)(a2 + 88);
    if ( v12 == *(_QWORD *)(v19 + 224) )
      v20 = *(_QWORD *)(v19 + 32);
    else
      v20 = *(_QWORD *)(v12 + 24);
    *a4 = v20;
  }
  if ( *(_QWORD *)(a2 + 200) && !*a4 )
  {
    v28 = *(struct _FAST_MUTEX **)(a2 + 88);
    memset(v37, 0, 0x58uLL);
    v29 = (_DWORD *)(a2 + 8);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v37) )
    {
      NtfsAttachCorruption_BadFRS(a1, 2, 206575, v30, a2 + 8, a2);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x178000326EFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 206575);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 206575LL);
    }
    v31 = v37[0] + *(unsigned __int16 *)(v37[0] + 20LL);
    Mutex = v28 + 11;
    KeAcquireGuardedMutex(v28 + 11);
    if ( *v29 == 5 || (v32 = *(_QWORD *)(a2 + 280), *(_DWORD *)(v32 + 88) == *v29) )
      v32 = *(_QWORD *)(*(_QWORD *)(a2 + 88) + 6312LL);
    Fcb = NtfsCreateFcb(a1, (_DWORD)v28, v32, *(_QWORD *)v31, 2, 0LL);
    NtfsAcquireExclusiveFcbHoldingFcbTable(a1, Fcb);
    v10 = 1;
    KeReleaseGuardedMutex(Mutex);
    Scb = NtfsCreateScb(a1, Fcb, 160, (unsigned int)&NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = Scb;
    if ( (*(_DWORD *)(Scb + 184) & 0x200) != 0 )
      NtfsSnapshotScb(a1, Scb);
    v36 = v31 + 66;
    v35[0] = 2 * *(unsigned __int8 *)(v31 + 64);
    v35[1] = v35[0];
    *a3 = NtfsCreateLcb(a1, *a4, a2, (unsigned int)v35, *(_BYTE *)(v31 + 65), 0LL);
    NtfsCleanupAttributeContext(v34, v37);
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
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1902988);
          NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1902988LL);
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
    NtfsReleaseFcb(a1, Fcb);
  return 0;
}
