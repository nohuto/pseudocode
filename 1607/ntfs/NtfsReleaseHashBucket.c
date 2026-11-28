/*
 * XREFs of NtfsReleaseHashBucket @ 0x1C00050E0
 * Callers:
 *     NtfsRemoveHashEntry @ 0x1C00A2E18 (NtfsRemoveHashEntry.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00CEBA0 (NtfsFindPrefixHashEntry.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall NtfsReleaseHashBucket(__int64 a1, unsigned int a2)
{
  return ExReleasePushLockEx(*(_QWORD *)(a1 + 8 * ((unsigned __int64)a2 >> 10) + 24) + 16LL * (a2 & 0x3FF) + 8, 0LL);
}
