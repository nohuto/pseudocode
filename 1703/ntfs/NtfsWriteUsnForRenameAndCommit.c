/*
 * XREFs of NtfsWriteUsnForRenameAndCommit @ 0x1C010D594
 * Callers:
 *     NtfsRenameLinkInDir @ 0x1C00E8C14 (NtfsRenameLinkInDir.c)
 *     NtfsMoveLinkToNewDir @ 0x1C010C644 (NtfsMoveLinkToNewDir.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00D6568 (NtfsWriteUsnJournalChanges.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00F9834 (NtfsPostUsnChangeWithOverrideOption.c)
 */

void __fastcall NtfsWriteUsnForRenameAndCommit(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  int v11; // edx
  signed __int32 v12; // edx

  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x1000u, 0, 0LL, 0LL, a3);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges((_DWORD *)a1, v7, v8);
  NtfsPostUsnChangeWithOverrideOption(a1, a2, 0x2000u, 0, 0LL, 0LL, a4);
  if ( *(_QWORD *)(a1 + 200) )
    NtfsWriteUsnJournalChanges((_DWORD *)a1, v9, v10);
  v11 = *(_DWORD *)(a1 + 16);
  if ( v11 < 0 )
    NtfsRaiseStatusInternal(a1, v11, 0, 0, 0LL);
  NtfsCheckpointCurrentTransaction(a1);
  v12 = *(_DWORD *)(a1 + 16);
  if ( v12 < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v12, 997992LL);
    NtfsRaiseStatusInternal(a1, *(_DWORD *)(a1 + 16), 0, 0, 997992LL);
  }
}
