/*
 * XREFs of NtfsMapExistingEas @ 0x1C00B3440
 * Callers:
 *     NtfsCommonSetEa @ 0x1C00AEC18 (NtfsCommonSetEa.c)
 *     NtfsCommonQueryEa @ 0x1C00B2AE8 (NtfsCommonQueryEa.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0111FD4 (NtfsGetPurgeKernelEAState.c)
 *     NtfsPurgeKernelEA @ 0x1C011268C (NtfsPurgeKernelEA.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0001B88 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C00471D0 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C00B3588 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x1C01B4C74 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 */

__int64 __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // r9d
  __int64 v9; // rcx
  __int64 v11; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v12[96]; // [rsp+60h] [rbp-68h] BYREF

  v11 = 0LL;
  memset(v12, 0, 0x58uLL);
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v12) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 918954, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E05AALL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221225730LL, 918954LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 918954LL);
  }
  NtfsMapAttributeValue(a1, a2, (unsigned int)&v11, a4, a3, (__int64)v12);
  NtfsCleanupAttributeContext(v9, v12);
  return v11;
}
