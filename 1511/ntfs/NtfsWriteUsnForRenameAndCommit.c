/*
 * XREFs of NtfsWriteUsnForRenameAndCommit @ 0x1C00F1C0C
 * Callers:
 *     NtfsMoveLinkToNewDir @ 0x1C00F0568 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1C00F110C (NtfsRenameLinkInDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00A9600 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00AB138 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v7; // edx
  NTSTATUS v8; // edx

  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x1000u, 0, 0LL, 0LL, a3);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges((_DWORD *)a1);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x2000u, 0, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges((_DWORD *)a1);
  v7 = *(_DWORD *)(a1 + 16);
  if ( v7 < 0 )
    NtfsRaiseStatusInternal(a1, v7, 0, 0, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  v8 = *(_DWORD *)(a1 + 16);
  if ( v8 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v8, 997384);
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 16), 0, 0, 997384LL);
  }
}
