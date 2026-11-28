/*
 * XREFs of NtfsAddSparseAllocation @ 0x1C009C91C
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C000FB58 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A9E24 (NtfsSetEndOfFileInfo.c)
 *     NtfsCreateAttribute @ 0x1C00DECE4 (NtfsCreateAttribute.c)
 *     NtfsSetAllocationInfo @ 0x1C00F57BC (NtfsSetAllocationInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C011CE14 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01A4F50 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsSnapshotScb @ 0x1C0006D3C (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C0010E8C (NtfsSetBothCacheSizes.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0040DC8 (NtfsAttachRepairInfoPriv.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsAddAttributeAllocation @ 0x1C00E33DC (NtfsAddAttributeAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x1C0173924 (NtfsPreloadAllocationInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C0182894 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01AAF8C (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C01AEC54 (NtfsUpdateFileQuota.c)
 */

__int64 __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct _CC_FILE_SIZES *v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rdx
  size_t v16; // [rsp+40h] [rbp-98h]
  __int64 v17[17]; // [rsp+50h] [rbp-88h] BYREF

  v9 = (struct _CC_FILE_SIZES *)(a3 + 24);
  v10 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
  NtfsSnapshotScb(a1, a3);
  v11 = *(_QWORD *)(a3 + 480);
  if ( v11 )
  {
    if ( v10 < *(_QWORD *)(v11 + 64) )
      *(_QWORD *)(v11 + 64) = v10;
    *(_QWORD *)(*(_QWORD *)(a3 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
  }
  a5 = (__int64)((-*(_DWORD *)(a3 + 436) & (unsigned __int64)(a5 + a4 + *(_DWORD *)(a3 + 436) - 1))
               - v9->AllocationSize.QuadPart) >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
  memset(v17, 0, 0x58uLL);
  if ( a4 )
    NtfsPreloadAllocationInternal(a1, a3, 0, v10 - 1, v10 - 1, 0LL);
  LODWORD(v16) = 0;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(
                           a1,
                           *(_QWORD *)(a3 + 168),
                           (int)a3 + 248,
                           0LL,
                           0,
                           0LL,
                           v16,
                           (__int64)v17)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 68065, v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000109E1LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 68065LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 68065LL);
  }
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL) )
    NtfsAcquireQuotaControl(a1);
  NtfsAddAttributeAllocation(a1, (__int64)&a5, 0);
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
