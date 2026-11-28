/*
 * XREFs of NtfsCleanUsnJournalMetadata @ 0x1C01E9EE4
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C019A0A4 (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C0001DF0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C00212B4 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsTrimUsnJournal @ 0x1C0096E54 (NtfsTrimUsnJournal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(__int64 a1, __int64 a2)
{
  __int64 v3; // rdi
  char v4; // si
  __int64 v5; // rdx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  __int64 v8; // [rsp+60h] [rbp+18h]

  v7 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v3 = v8;
  LOBYTE(v7) = 0;
  NtfsAcquireCheckpointSynchronization(a1, v8, 18);
  v4 = 1;
  LOBYTE(v7) = 1;
  NtfsAcquireSharedVcb(a1, v3, 1);
  v5 = *(_QWORD *)(*(_QWORD *)(a1 + 64) + 40LL);
  if ( v5 )
  {
    NtfsTrimUsnJournal(a1, v5, 1, (char *)&v7);
    v4 = v7;
  }
  ExReleaseResourceLite((PERESOURCE)(v3 + 2176));
  if ( v4 )
    NtfsReleaseCheckpointSynchronization(a1, v3, 18);
  return 0LL;
}
