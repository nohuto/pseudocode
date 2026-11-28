/*
 * XREFs of NtfsCleanUsnJournalMetadata @ 0x1C021A63C
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01C61BC (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C000D7A8 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C000D820 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtfsTrimUsnJournal @ 0x1C00E1110 (NtfsTrimUsnJournal.c)
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(_QWORD *a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rdx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h]

  v7 = a2;
  v8 = a1[8];
  v3 = v8;
  LOBYTE(v7) = 0;
  NtfsAcquireCheckpointSynchronization((__int64)a1, v8, 18);
  v4 = 1;
  LOBYTE(v7) = 1;
  NtfsAcquireSharedVcb((__int64)a1, v3, 1);
  v5 = *(_QWORD *)(a1[8] + 40LL);
  if ( v5 )
  {
    NtfsTrimUsnJournal(a1, v5, 1, (char *)&v7);
    v4 = v7;
  }
  ExReleaseResourceLite((PERESOURCE)(v3 + 2232));
  if ( v4 )
    NtfsReleaseCheckpointSynchronization((__int64)a1, v3, 18);
  return 0LL;
}
