/*
 * XREFs of NtOfsCreateIndex @ 0x1C0116FA4
 * Callers:
 *     NtfsInitializeReparsePointIndex @ 0x1C0116750 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C01167E4 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C0116D20 (NtfsInitializeSecurity.c)
 *     NtfsInitializeObjectIdIndex @ 0x1C0117610 (NtfsInitializeObjectIdIndex.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C000AFF0 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000D1D0 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00BF460 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C8890 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C00EE628 (NtfsPinMftRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00EFE70 (NtfsCreateAttributeWithValue.c)
 *     NtfsWriteLog @ 0x1C0102060 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C0103F90 (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtOfsCreateIndex(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  _DWORD *v12; // rdx
  char v13; // al
  __int64 v14; // rcx
  PSLIST_ENTRY Scb; // rax
  LARGE_INTEGER *v16; // rcx
  __int64 v17; // rbx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rax
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  LARGE_INTEGER *v22; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v23[4]; // [rsp+80h] [rbp-E8h] BYREF
  unsigned int *v24[12]; // [rsp+A0h] [rbp-C8h] BYREF
  _DWORD v25[12]; // [rsp+100h] [rbp-68h] BYREF

  v23[2] = a1;
  v23[1] = a2;
  Bcb = 0LL;
  memset(v25, 0, sizeof(v25));
  v25[1] = a6;
  v25[2] = 4096;
  v12 = *(_DWORD **)(a2 + 88);
  LOBYTE(v25[3]) = (unsigned int)(v12[118] + 4096) >> v12[120];
  v13 = v25[3];
  if ( v12[87] > 0x1000u )
    v13 = 8;
  LOBYTE(v25[3]) = v13;
  v25[4] = 16;
  v25[6] = 32;
  v25[5] = 32;
  LOWORD(v25[10]) = 16;
  LOWORD(v25[11]) |= 2u;
  memset(v24, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, a3, 0LL, 1, 0LL, 0, (__int64)v24) )
  {
    NtfsCleanupAttributeContext(v14, v24);
    memset(v24, 0, 0x58uLL);
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, a3, v25, 48, 0, 0LL, 1, v24);
  }
  Scb = NtfsCreateScb(a1, a2, 160, (const void **)a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  LODWORD(Scb[31].Next) |= 4u;
  *(_QWORD *)(*a9 + 664) = a7;
  *(_QWORD *)(*a9 + 672) = 0LL;
  NtfsIncrementCloseCounts(*a9, 1, 0);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 88), (int *)(a2 + 8), 0, &Bcb, (_DWORD **)&v22, v23);
  v16 = v22;
  if ( (v22[2].QuadPart & 0x8000000000000LL) == 0 )
  {
    v17 = v23[0];
    v18 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            (__int64 *)v22,
            v22[3].LowPart,
            v23[0],
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    v22[1] = v18;
    HIWORD(v22[2].QuadPart) |= 8u;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            2,
            (__int64 *)v22,
            v22[3].LowPart,
            0,
            0LL,
            0,
            v17,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    v16 = v22;
    v22[1] = v19;
  }
  NtfsCleanupAttributeContext((__int64)v16, v24);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb(a1, a2);
  return 0LL;
}
