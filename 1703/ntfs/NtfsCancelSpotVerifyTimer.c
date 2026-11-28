/*
 * XREFs of NtfsCancelSpotVerifyTimer @ 0x1C01A562C
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C013F1AC (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C019FD3C (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01A85C0 (NtfsSpotVerifyExpiryWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsCancelSpotVerifyTimer(__int64 a1, __int64 a2)
{
  char v3; // r14
  char v4; // di
  struct _ERESOURCE *v5; // rsi

  v3 = 0;
  v4 = 0;
  v5 = (struct _ERESOURCE *)(a2 + 6872);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6872)) )
  {
    ExAcquireResourceExclusiveLite(v5, 1u);
    v4 = 1;
  }
  if ( *(__int64 *)(a2 + 6992) > 0 )
  {
    *(_QWORD *)(a2 + 6992) = 0LL;
    v3 = 1;
  }
  if ( v4 )
    ExReleaseResourceLite(v5);
  return v3;
}
