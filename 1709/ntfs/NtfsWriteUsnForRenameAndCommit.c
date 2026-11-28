/*
 * XREFs of NtfsWriteUsnForRenameAndCommit @ 0x1C00AB848
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00A9C98 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00AB8F4 (NtfsRenameLinkInDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00F2848 (NtfsWriteUsnJournalChanges.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00F2B84 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C01129B0 (NtfsPostUsnChangeWithOverrideOption.c)
 */

__int64 __fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, int a2, int a3, __int64 a4, __int64 a5)
{
  int v7; // edx
  __int64 result; // rax
  __int64 v9; // rdx

  NtfsPostUsnChangeWithOverrideOption(a1, a2, a3 | 0x1000, 0, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges(a1);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x2000, 0, 0LL, 0LL, a5);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges(a1);
  v7 = *(_DWORD *)(a1 + 16);
  if ( v7 < 0 )
    NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  result = NtfsCheckpointCurrentTransaction(a1);
  v9 = *(unsigned int *)(a1 + 16);
  if ( (int)v9 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v9, 998390LL);
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 16), 0, 0, 998390LL);
  }
  return result;
}
