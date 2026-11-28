/*
 * XREFs of NtOfsDeleteRecords @ 0x1C0092924
 * Callers:
 *     NtfsRepairObjectId @ 0x1C003F660 (NtfsRepairObjectId.c)
 *     NtfsDeleteFile @ 0x1C00BE934 (NtfsDeleteFile.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C00EC1B8 (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C01808C0 (NtfsDeleteReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AEED0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsDeleteQuotaIndices @ 0x1C01AF624 (NtfsDeleteQuotaIndices.c)
 *     NtfsDeleteUnusedIds @ 0x1C01AFB8C (NtfsDeleteUnusedIds.c)
 *     NtfsVerifyOwnerIndex @ 0x1C01B2DB8 (NtfsVerifyOwnerIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C01B6668 (NtfsUpdateSecurityIndexes.c)
 *     NtfsRepairDeleteObjectIdIndexEntryByFileReference @ 0x1C01BE108 (NtfsRepairDeleteObjectIdIndexEntryByFileReference.c)
 *     NtfsRepairDeleteReparseIndexEntryByFileReference @ 0x1C01BE3E4 (NtfsRepairDeleteReparseIndexEntryByFileReference.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C00EDB74 (NtfsReinitializeIndexContext.c)
 *     DeleteFromIndex @ 0x1C00F4E88 (DeleteFromIndex.c)
 */

void __fastcall NtOfsDeleteRecords(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int i; // ebx
  __int64 v8[46]; // [rsp+60h] [rbp-198h] BYREF

  memset(v8, 0, sizeof(v8));
  memset(v8, 0, 0x58uLL);
  v8[12] = (__int64)&v8[14];
  LOWORD(v8[41]) = 3;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v8);
    if ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)v8, 0, 0LL) )
      DeleteFromIndex(a1, a2, (__int64)v8);
    NtfsReinitializeIndexContext(a1, v8);
    a4 += 16;
  }
  NtfsCleanupIndexContext(a1, v8);
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168));
}
