/*
 * XREFs of NtfsMapExistingEas @ 0x1C00ACE50
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00ADBBC (NtfsCommonQueryEa.c)
 *     NtfsCommonSetEa @ 0x1C01002C8 (NtfsCommonSetEa.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0101B3C (NtfsGetPurgeKernelEAState.c)
 *     NtfsPurgeKernelEA @ 0x1C0113210 (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00ACF8C (NtfsMapAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, __int64 a3)
{
  int v6; // r9d
  __int64 v7; // rcx
  size_t v9; // [rsp+40h] [rbp-88h]
  __int64 v10[12]; // [rsp+60h] [rbp-68h] BYREF

  memset(v10, 0, 0x58uLL);
  LODWORD(v9) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0, 0LL, 0, 0LL, v9, (__int64)v10) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 919162, v6, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E067ALL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 919162LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 919162LL);
  }
  NtfsMapAttributeValue(a1, a3, (__int64)v10);
  NtfsCleanupAttributeContext(v7, v10);
  return 0LL;
}
