/*
 * XREFs of NtOfsAddRecords @ 0x1C00ECFC0
 * Callers:
 *     NtfsSetObjectIdInternal @ 0x1C00ECB08 (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C00ED1E4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     DeleteFromIndex @ 0x1C00F4E88 (DeleteFromIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0111450 (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C0112254 (NtfsGetOwnerId.c)
 *     NtfsCreateReparsePointInternal @ 0x1C0180758 (NtfsCreateReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AEED0 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C01B6668 (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupIndexContext @ 0x1C00B5AAC (NtfsCleanupIndexContext.c)
 *     AddToIndex @ 0x1C00BA86C (AddToIndex.c)
 *     FindNextIndexEntry @ 0x1C00D0710 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00D0B50 (FindFirstIndexEntry.c)
 *     NtfsReinitializeIndexContext @ 0x1C00EDB74 (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsAddRecords(_DWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  int i; // edi
  _WORD v8[2]; // [rsp+60h] [rbp-1C8h] BYREF
  int v9; // [rsp+64h] [rbp-1C4h]
  __int16 v10; // [rsp+68h] [rbp-1C0h]
  __int16 v11; // [rsp+6Ah] [rbp-1BEh]
  int v12; // [rsp+6Ch] [rbp-1BCh]
  __int64 v13; // [rsp+70h] [rbp-1B8h]
  __int64 v14; // [rsp+78h] [rbp-1B0h]
  __int64 v15[46]; // [rsp+80h] [rbp-1A8h] BYREF

  memset(v15, 0, sizeof(v15));
  memset(v15, 0, 0x58uLL);
  v15[12] = (__int64)&v15[14];
  LOWORD(v15[41]) = 3;
  NtfsAcquireExclusiveScbEx((__int64)a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v15);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v15, 0, 0LL) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741635, 2950259);
      NtfsRaiseStatusInternal((__int64)a1, -1073741635, 0, 0, 2950259LL);
    }
    v11 = *(_WORD *)a4;
    v8[0] = ((*(_DWORD *)a4 + 3) & 0xFFFC) + 16;
    v8[1] = *(_WORD *)(a4 + 16);
    v9 = 0;
    v10 = (v8[0] + 7 + *(_WORD *)(a4 + 16)) & 0xFFF8;
    v12 = 0x8000;
    v13 = *(_QWORD *)(a4 + 8);
    v14 = *(_QWORD *)(a4 + 24);
    v15[38] = v15[13];
    AddToIndex((__int64)a1, a2, v8, (__int64)v15, 0LL, 0);
    NtfsReinitializeIndexContext(a1, v15);
    a4 += 32LL;
  }
  NtfsCleanupIndexContext((__int64)a1, (__int64)v15);
  NtfsReleaseFcb((__int64)a1, *(_QWORD *)(a2 + 168));
}
