/*
 * XREFs of NtfsReleaseHashBucket @ 0x1C00175F0
 * Callers:
 *     NtfsFindPrefixHashEntry @ 0x1C00C5360 (NtfsFindPrefixHashEntry.c)
 *     NtfsRemoveHashEntry @ 0x1C00F1A68 (NtfsRemoveHashEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseHashBucket(__int64 a1, unsigned int a2)
{
  return ExReleasePushLockEx(*(_QWORD *)(a1 + 8 * ((unsigned __int64)a2 >> 10) + 24) + 16LL * (a2 & 0x3FF) + 8, 0LL);
}
