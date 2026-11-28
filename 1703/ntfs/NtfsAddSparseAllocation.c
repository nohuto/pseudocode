/*
 * XREFs of NtfsAddSparseAllocation @ 0x1C011B900
 * Callers:
 *     NtfsAddAllocationForNonResidentWrite @ 0x1C0012F70 (NtfsAddAllocationForNonResidentWrite.c)
 *     NtfsSetAllocationInfo @ 0x1C00A1D78 (NtfsSetAllocationInfo.c)
 *     NtfsCreateAttribute @ 0x1C00A4380 (NtfsCreateAttribute.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00FA2AC (NtfsSetEndOfFileInfo.c)
 *     NtfsSetupUsnJournal @ 0x1C013FCF4 (NtfsSetupUsnJournal.c)
 *     NtfsWriteRawEncrypted @ 0x1C01C3724 (NtfsWriteRawEncrypted.c)
 * Callees:
 *     NtfsSnapshotScb @ 0x1C00091F8 (NtfsSnapshotScb.c)
 *     NtfsSetBothCacheSizes @ 0x1C001428C (NtfsSetBothCacheSizes.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C0043800 (NtfsAttachRepairInfoPriv.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsPreloadAllocation @ 0x1C00D1094 (NtfsPreloadAllocation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsAddAttributeAllocation @ 0x1C00DD8EC (NtfsAddAttributeAllocation.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C01A2124 (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAcquireQuotaControl @ 0x1C01C95C0 (NtfsAcquireQuotaControl.c)
 *     NtfsUpdateFileQuota @ 0x1C01CCFE0 (NtfsUpdateFileQuota.c)
 */

void __fastcall NtfsAddSparseAllocation(__int64 a1, _FILE_OBJECT *a2, __int64 a3, __int64 a4, __int64 a5)
{
  struct _CC_FILE_SIZES *v9; // r12
  __int64 v10; // rsi
  __int64 v11; // rax
  int v12; // r9d
  __int64 v13; // rcx
  __int64 v14; // rdx
  size_t v15; // [rsp+40h] [rbp-98h]
  PVOID v16[17]; // [rsp+50h] [rbp-88h] BYREF
  __int64 v17; // [rsp+F0h] [rbp+18h] BYREF
  signed __int64 v18; // [rsp+F8h] [rbp+20h]

  v9 = (struct _CC_FILE_SIZES *)(a3 + 24);
  v10 = *(__int64 *)(a3 + 24) >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
  v17 = v10;
  NtfsSnapshotScb(a1, a3);
  v11 = *(_QWORD *)(a3 + 480);
  if ( v11 )
  {
    if ( v10 < *(_QWORD *)(v11 + 64) )
      *(_QWORD *)(v11 + 64) = v10;
    *(_QWORD *)(*(_QWORD *)(a3 + 480) + 72LL) = 0x7FFFFFFFFFFFFFFFLL;
  }
  v18 = (-*(_DWORD *)(a3 + 436) & (unsigned __int64)(a5 + a4 + *(_DWORD *)(a3 + 436) - 1)) - v9->AllocationSize.QuadPart;
  a5 = v18 >> *(_BYTE *)(*(_QWORD *)(a3 + 176) + 480LL);
  memset(v16, 0, 0x58uLL);
  if ( a4 )
    NtfsPreloadAllocation(a1, a3, v10 - 1, v10 - 1);
  LODWORD(v15) = 0;
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(a3 + 168),
          (_DWORD *)(*(_QWORD *)(a3 + 168) + 8LL),
          *(_DWORD *)(a3 + 240),
          (PCUNICODE_STRING)(a3 + 248),
          0LL,
          0,
          0LL,
          v15,
          (__int64)v16)
    && (*(_DWORD *)(a3 + 496) & 4) == 0 )
  {
    NtfsAttachCorruption_BadFRS(a1, 2, 68007, v12, *(_QWORD *)(a3 + 168) + 8LL, *(_QWORD *)(a3 + 168));
    NtfsAttachRepairInfoPriv(a1, 512, 0LL, (_LIST_ENTRY *)0xA9000109A7LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 68007LL);
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 168) + 8, *(_QWORD *)(a3 + 168), 68007LL);
  }
  if ( (*(_DWORD *)(a3 + 496) & 0x80u) != 0 && *(_QWORD *)(*(_QWORD *)(a3 + 168) + 200LL) )
    NtfsAcquireQuotaControl(a1);
  NtfsAddAttributeAllocation(a1, a3, v16, &v17, &a5, 0);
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
  NtfsCleanupAttributeContext(v13, v16);
}
