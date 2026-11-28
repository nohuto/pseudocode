/*
 * XREFs of NtfsMapExistingEas @ 0x1C00D5188
 * Callers:
 *     NtfsCommonQueryEa @ 0x1C00D881C (NtfsCommonQueryEa.c)
 *     NtfsPurgeKernelEA @ 0x1C0102D98 (NtfsPurgeKernelEA.c)
 *     NtfsCommonSetEa @ 0x1C01036C4 (NtfsCommonSetEa.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C0104DF8 (NtfsGetPurgeKernelEAState.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsMapAttributeValue @ 0x1C00D52CC (NtfsMapAttributeValue.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 */

__int64 __fastcall NtfsMapExistingEas(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // r9d
  __int64 v9; // rcx
  size_t v11; // [rsp+40h] [rbp-88h]
  __int64 v12; // [rsp+50h] [rbp-78h] BYREF
  _QWORD v13[12]; // [rsp+60h] [rbp-68h] BYREF

  v12 = 0LL;
  memset(v13, 0, 0x58uLL);
  LODWORD(v11) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 224, 0LL, 0LL, 0, 0LL, v11, (__int64)v13) )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 918992, v8, a2 + 8, a2);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x7C000E05D0LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 918992LL);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 918992LL);
  }
  NtfsMapAttributeValue(a1, a2, (unsigned int)&v12, a4, a3, (__int64)v13);
  NtfsCleanupAttributeContext(v9, v13);
  return v12;
}
