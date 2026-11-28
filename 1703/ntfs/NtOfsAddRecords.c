/*
 * XREFs of NtOfsAddRecords @ 0x1C00A9520
 * Callers:
 *     NtfsSetObjectIdInternal @ 0x1C00A9064 (NtfsSetObjectIdInternal.c)
 *     DeleteFromIndex @ 0x1C00E0CEC (DeleteFromIndex.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00E9090 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x1C011F510 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C012033C (NtfsGetOwnerId.c)
 *     NtfsCreateReparsePointInternal @ 0x1C019578C (NtfsCreateReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01C9958 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C01D1F30 (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B8F00 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B9530 (FindFirstIndexEntry.c)
 *     NtfsCleanupIndexContext @ 0x1C00DBB28 (NtfsCleanupIndexContext.c)
 *     AddToIndex @ 0x1C00E07F8 (AddToIndex.c)
 *     NtfsReinitializeIndexContext @ 0x1C00E9A2C (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsAddRecords(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int i; // edi
  __int64 v8; // r8
  __int64 v9[46]; // [rsp+80h] [rbp-1A8h] BYREF

  memset(v9, 0, sizeof(v9));
  v9[12] = (__int64)&v9[14];
  LOWORD(v9[41]) = 3;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v9);
    if ( (unsigned __int8)FindNextIndexEntry(a1, a2, 0, (__int64)v9, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BD, 2950259LL);
      NtfsRaiseStatusInternal(a1, -1073741635, 0, 0, 2950259LL);
    }
    v9[38] = v9[13];
    AddToIndex(a1, a2, 0LL, 0);
    NtfsReinitializeIndexContext(a1, v9);
    a4 += 32;
  }
  NtfsCleanupIndexContext(a1, v9);
  NtfsReleaseFcb(a1, *(_QWORD *)(a2 + 168), v8);
}
