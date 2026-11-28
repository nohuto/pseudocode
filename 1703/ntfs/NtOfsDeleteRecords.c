/*
 * XREFs of NtOfsDeleteRecords @ 0x1C0116C10
 * Callers:
 *     NtfsRepairObjectId @ 0x1C0041DD0 (NtfsRepairObjectId.c)
 *     NtfsDeleteFile @ 0x1C00E3838 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C01168D4 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01958F8 (NtfsDeleteReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01C9958 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01CA0BC (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01CA628 (NtfsDeleteUnusedIds.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01CD8E0 (NtfsVerifyOwnerIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C01D1F30 (NtfsUpdateSecurityIndexes.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01D9978 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01D9C5C (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     DeleteFromIndex @ 0x1C00E0CEC (DeleteFromIndex.c)
 *     NtfsReinitializeIndexContext @ 0x1C00E9A2C (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsDeleteRecords(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // ebx
  __int64 v8; // r8
  __int64 v9[46]; // [rsp+60h] [rbp-198h] BYREF

  memset(v9, 0, sizeof(v9));
  v9[12] = (__int64)&v9[14];
  LOWORD(v9[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry((__int64)a1, a2, a4, (__int64)v9);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v9, 0, 0LL) )
      DeleteFromIndex(a1, a2, v9);
    NtfsReinitializeIndexContext(a1, (__int64)v9);
    a4 += 16LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v9);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168), v8);
}
