/*
 * XREFs of NtOfsAddRecords @ 0x1C010C1E4
 * Callers:
 *     DeleteFromIndex @ 0x1C00A59B8 (DeleteFromIndex.c)
 *     NtfsSetObjectIdInternal @ 0x1C010BD2C (NtfsSetObjectIdInternal.c)
 *     GetSecurityIdFromSecurityDescriptorUnsafe @ 0x1C010C3F4 (GetSecurityIdFromSecurityDescriptorUnsafe.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0139A6C (NtfsInitializeQuotaIndex.c)
 *     NtfsGetOwnerId @ 0x1C013A85C (NtfsGetOwnerId.c)
 *     NtfsCreateReparsePointInternal @ 0x1C017655C (NtfsCreateReparsePointInternal.c)
 *     NtfsClearAndVerifyQuotaIndex @ 0x1C01AB310 (NtfsClearAndVerifyQuotaIndex.c)
 *     NtfsUpdateSecurityIndexes @ 0x1C01B4A74 (NtfsUpdateSecurityIndexes.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     FindNextIndexEntry @ 0x1C00B6910 (FindNextIndexEntry.c)
 *     FindFirstIndexEntry @ 0x1C00B6F40 (FindFirstIndexEntry.c)
 *     AddToIndex @ 0x1C00E0538 (AddToIndex.c)
 *     NtfsCleanupIndexContext @ 0x1C00EB078 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x1C010CEBC (NtfsReinitializeIndexContext.c)
 */

void __fastcall NtOfsAddRecords(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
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
  v15[12] = (__int64)&v15[14];
  LOWORD(v15[41]) = 3;
  NtfsAcquireExclusiveScbEx(a1, a2, 0);
  for ( i = 0; !i; i = 1 )
  {
    FindFirstIndexEntry(a1, a2, a4, (__int64)v15);
    if ( FindNextIndexEntry((__int64)a1, a2, a4, 0, 0, (__int64)v15, 0, 0LL) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BD, 2950282LL);
      NtfsRaiseStatusInternal((__int64)a1, -1073741635, 0, 0, 2950282LL);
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
