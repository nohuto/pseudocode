/*
 * XREFs of NtfsAcquireSharedScbForTransaction @ 0x1C0142C3C
 * Callers:
 *     NtfsUpdateDuplicateInfo @ 0x1C00DA308 (NtfsUpdateDuplicateInfo.c)
 * Callees:
 *     NtfsAcquireResourceExclusive @ 0x1C0003C80 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x1C00193B8 (NtfsAcquireResourceShared.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPositionInSharedResourceList @ 0x1C00FCDE4 (NtfsGetPositionInSharedResourceList.c)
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
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 1903156LL);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903156LL);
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
