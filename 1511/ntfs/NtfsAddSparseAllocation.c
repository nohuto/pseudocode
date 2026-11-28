/*
 * XREFs of NtfsAddSparseAllocation @ 0x1C00913B0
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C001F6B4 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsCreateAttribute @ 0x1C009DB18 (NtfsCreateAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A8B1C (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x1C00FF418 (NtfsSetAllocationInfo.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A973C (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsSetBothCacheSizes @ 0x1C000680C (NtfsSetBothCacheSizes.c)
 *     NtfsSnapshotScb @ 0x1C00165D8 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040E98 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C00B7654 (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocation @ 0x1C00BA1F0 (NtfsPreloadAllocation.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C018B3FC (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AEB4C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C01B24D0 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct _CC_FILE_SIZES *v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rdx
  int v16; // [rsp+40h] [rbp-98h]
  _BYTE v17[136]; // [rsp+50h] [rbp-88h] BYREF

  v9 = (struct _CC_FILE_SIZES *)(a3 + 24);
  v10 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
  NtfsSnapshotScb(a1, a3);
  v11 = *(_QWORD *)(a3 + 480);
  if ( v11 )
  {
    if ( v10 < *(_QWORD *)(v11 + 64) )
      *(_QWORD *)(v11 + 64) = v10;
    *(_QWORD *)(*(_QWORD *)(a3 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
  }
  a5 = (__int64)((-*(_DWORD *)(a3 + 436) & (unsigned __int64)(a5 + a4 + *(_DWORD *)(a3 + 436) - 1))
               - v9->AllocationSize.QuadPart) >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 472LL);
  memset(v17, 0, 0x58uLL);
  if ( a4 )
    NtfsPreloadAllocation(a1, a3, v10 - 1, v10 - 1);
  v16 = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 168),
                           (PCUNICODE_STRING)(a3 + 248),
                           0LL,
                           0,
                           0LL,
                           v16,
                           (__int64)v17)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 68009, v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000109A9LL);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741566, 68009);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 68009LL);
  }
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL) )
    NtfsAcquireQuotaControl(a1);
  NtfsAddAttributeAllocation(a1, a3, v17, (__int64)&a5, 0);
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 )
  {
    v14 = *(_QWORD *)(a3 + 168);
    if ( *(_QWORD *)(v14 + 200) )
    {
      if ( (*(_DWORD *)(a1 + 8) & 0x400) == 0 )
        NtfsUpdateFileQuota(a1, v14, 1);
    }
  }
  if ( a2 )
    NtfsSetBothCacheSizes(a1, a2, v9, a3);
  _InterlockedOr((volatile signed __int32 *)(a3 + 184), 1u);
  return NtfsCleanupAttributeContext(v13, v17);
}
