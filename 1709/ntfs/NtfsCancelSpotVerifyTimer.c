/*
 * XREFs of NtfsCancelSpotVerifyTimer @ 0x1C01B8270
 * Callers:
 *     NtfsCorruptionHandling @ 0x1C015CA00 (NtfsCorruptionHandling.c)
 *     NtfsCorruptLogPurgeRecords @ 0x1C01B30B4 (NtfsCorruptLogPurgeRecords.c)
 *     NtfsSpotVerifyExpiryWorker @ 0x1C01BB0E0 (NtfsSpotVerifyExpiryWorker.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 */

bool __fastcall NtfsCancelSpotVerifyTimer(__int64 a1, __int64 a2)
{
  char v3; // bl
  struct _ERESOURCE *v4; // rsi
  __int64 v5; // rax
  bool v6; // zf
  bool v7; // sf
  bool v8; // di

  v3 = 0;
  v4 = (struct _ERESOURCE *)(a2 + 6808);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6808)) )
  {
    v3 = 1;
    ExAcquireResourceExclusiveLite(v4, 1u);
  }
  v5 = *(_QWORD *)(a2 + 6928);
  v6 = v5 == 0;
  v7 = v5 < 0;
  if ( v5 > 0 )
  {
    *(_QWORD *)(a2 + 6928) = 0LL;
    v6 = v5 == 0;
    v7 = v5 < 0;
  }
  v8 = !v7 && !v6;
  if ( v3 )
    ExReleaseResourceLite(v4);
  return v8;
}
