/*
 * XREFs of NtfsUpdateCorruptionHandlingVolumeSetting @ 0x1C018A250
 * Callers:
 *     NtfsPerformDismountOnVcb @ 0x1C02002A8 (NtfsPerformDismountOnVcb.c)
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsSetVcbCorruptionHandlingFlags @ 0x1C01230D4 (NtfsSetVcbCorruptionHandlingFlags.c)
 *     NtfsUpdateProjectedCorruptionState @ 0x1C01492D8 (NtfsUpdateProjectedCorruptionState.c)
 */

__int64 __fastcall NtfsUpdateCorruptionHandlingVolumeSetting(__int64 a1, __int64 a2)
{
  char v4; // di
  char v5; // si
  struct _ERESOURCE *v6; // r12

  v4 = 0;
  v5 = 0;
  v6 = (struct _ERESOURCE *)(a2 + 2184);
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 2184)) )
  {
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)a2, 1);
    v4 = 1;
  }
  if ( !ExIsResourceAcquiredSharedLite((PERESOURCE)(a2 + 6824)) )
  {
    ExAcquireResourceExclusiveLite((PERESOURCE)(a2 + 6824), 1u);
    v5 = 1;
  }
  NtfsSetVcbCorruptionHandlingFlags(a2);
  NtfsUpdateProjectedCorruptionState(a1, a2);
  if ( v5 )
    ExReleaseResourceLite((PERESOURCE)(a2 + 6824));
  if ( v4 )
    ExReleaseResourceLite(v6);
  return NtfsPurgeFileRecordCache(a1);
}
