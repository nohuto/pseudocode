/*
 * XREFs of NtfsCleanUsnJournalMetadata @ 0x1C01FEC54
 * Callers:
 *     NtfsCleanVolumeMetadata @ 0x1C01941EC (NtfsCleanVolumeMetadata.c)
 * Callees:
 *     NtfsReleaseCheckpointSynchronization @ 0x1C001B6D0 (NtfsReleaseCheckpointSynchronization.c)
 *     NtfsAcquireCheckpointSynchronization @ 0x1C0022658 (NtfsAcquireCheckpointSynchronization.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsTrimUsnJournal @ 0x1C0101360 (NtfsTrimUsnJournal.c)
 */

__int64 __fastcall NtfsCleanUsnJournalMetadata(_QWORD *a1, __int64 a2)
{
  struct _ERESOURCE *v3; // rdi
  char v4; // si
  __int64 v5; // rdx
  __int64 v7; // [rsp+58h] [rbp+10h] BYREF
  struct _ERESOURCE *v8; // [rsp+60h] [rbp+18h]

  v7 = a2;
  v8 = (struct _ERESOURCE *)a1[8];
  v3 = v8;
  LOBYTE(v7) = 0;
  NtfsAcquireCheckpointSynchronization((__int64)a1, (__int64)v8, 18);
  v4 = 1;
  LOBYTE(v7) = 1;
  NtfsAcquireSharedVcb((__int64)a1, v3, 1);
  v5 = *(_QWORD *)(a1[8] + 40LL);
  if ( v5 )
  {
    NtfsTrimUsnJournal(a1, v5, 1, (char *)&v7);
    v4 = v7;
  }
  ExReleaseResourceLite(v3 + 21);
  if ( v4 )
    NtfsReleaseCheckpointSynchronization((__int64)a1, (__int64)v3, 18);
  return 0LL;
}
