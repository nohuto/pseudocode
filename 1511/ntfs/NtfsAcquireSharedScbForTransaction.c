/*
 * XREFs of NtfsAcquireSharedScbForTransaction @ 0x1C01267E4
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00B426C (NtfsUpdateDuplicateInfo.c)
 * Callees:
 *     NtfsAcquireResourceShared @ 0x1C0001E64 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireResourceExclusive @ 0x1C001A420 (NtfsAcquireResourceExclusive.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00BFD94 (NtfsGetPositionInSharedResourceList.c)
 */

char __fastcall NtfsAcquireSharedScbForTransaction(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  char *PositionInSharedResourceList; // rdi
  __int64 v6; // rbx
  __int64 v7; // rax
  struct _ERESOURCE *v8; // rcx
  __int64 v9; // rcx

  PositionInSharedResourceList = NtfsGetPositionInSharedResourceList(a1);
  if ( !PositionInSharedResourceList )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 1902988);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1902988LL);
  }
  v6 = *(_QWORD *)(a2 + 168);
  NtfsAcquireResourceShared(v4, v6, 1u);
  v7 = *(_QWORD *)(a2 + 272);
  if ( !*(_DWORD *)(v7 + 4) )
  {
    if ( *(_WORD *)v6 == 1794 )
      v8 = (struct _ERESOURCE *)(*(_QWORD *)(v6 + 96) + 64LL);
    else
      v8 = *(struct _ERESOURCE **)(v6 + 8);
    ExReleaseResourceLite(v8);
    LOBYTE(v7) = NtfsAcquireResourceExclusive(v9, v6, 1u);
  }
  *(_QWORD *)PositionInSharedResourceList = v6;
  return v7;
}
