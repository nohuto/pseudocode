/*
 * XREFs of NtOfsCreateIndex @ 0x1C0111BE4
 * Callers:
 *     NtfsInitializeObjectIdIndex @ 0x1C01112F4 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C01113C0 (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0111450 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C0111978 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C000CE00 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCleanupAttributeContext @ 0x1C00AB0E8 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x1C00B2AE4 (NtfsPinMftRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00B3CF0 (NtfsCreateAttributeWithValue.c)
 *     NtfsLookupInFileRecord @ 0x1C00D29F0 (NtfsLookupInFileRecord.c)
 *     NtfsWriteLog @ 0x1C00D5480 (NtfsWriteLog.c)
 *     NtfsCreateScb @ 0x1C00E2620 (NtfsCreateScb.c)
 */

__int64 __fastcall NtOfsCreateIndex(
        void *a1,
        __int64 a2,
        UNICODE_STRING *a3,
        __int64 a4,
        int a5,
        int a6,
        __int64 a7,
        int a8,
        __int64 *a9)
{
  _DWORD *v12; // rdx
  char v13; // al
  __int64 v14; // rcx
  PSLIST_ENTRY Scb; // rax
  PVOID v16; // rcx
  __int64 v17; // rbx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rax
  size_t v21; // [rsp+28h] [rbp-140h]
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  PVOID v23[3]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v24; // [rsp+90h] [rbp-D8h] BYREF
  __int64 v25[12]; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v26[6]; // [rsp+100h] [rbp-68h] BYREF

  v23[2] = a1;
  v23[1] = (PVOID)a2;
  Bcb = 0LL;
  memset(v26, 0, sizeof(v26));
  HIDWORD(v26[0]) = a6;
  LODWORD(v26[1]) = 4096;
  v12 = *(_DWORD **)(a2 + 88);
  BYTE4(v26[1]) = (unsigned int)(v12[116] + 4096) >> v12[118];
  v13 = BYTE4(v26[1]);
  if ( v12[85] > 0x1000u )
    v13 = 8;
  BYTE4(v26[1]) = v13;
  v26[2] = 0x2000000010LL;
  LODWORD(v26[3]) = 32;
  LOWORD(v26[5]) = 16;
  WORD2(v26[5]) |= 2u;
  memset(v25, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
  if ( !NtfsLookupInFileRecord((__int64)a1, a2, (_DWORD *)(a2 + 8), 144, a3, 0LL, 1, 0LL, 0, (__int64)v25) )
  {
    NtfsCleanupAttributeContext(v14, v25);
    memset(v25, 0, 0x58uLL);
    LODWORD(v21) = 48;
    NtfsCreateAttributeWithValue((__int64)a1, a2, 144, a3, (char *)v26, v21, 0, 0LL, 1, v25);
  }
  Scb = NtfsCreateScb((__int64)a1, a2, 160, (const void **)a3, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  LODWORD(Scb[31].Next) |= 4u;
  *(_QWORD *)(*a9 + 656) = a7;
  *(_QWORD *)(*a9 + 664) = 0LL;
  NtfsIncrementCloseCounts(*a9, 1, 0);
  NtfsPinMftRecord((__int64)a1, *(_QWORD *)(a2 + 88), (int *)(a2 + 8), 0, &Bcb, v23, &v24);
  v16 = v23[0];
  if ( (*((_BYTE *)v23[0] + 22) & 8) == 0 )
  {
    v17 = v24;
    v18 = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            (__int64 *)v23[0],
            *((_DWORD *)v23[0] + 6),
            v24,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 344LL));
    *((LARGE_INTEGER *)v23[0] + 1) = v18;
    *((_WORD *)v23[0] + 11) |= 8u;
    v19 = NtfsWriteLog(
            (__int64)a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            2,
            (__int64 *)v23[0],
            *((_DWORD *)v23[0] + 6),
            0,
            0LL,
            0,
            v17,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 344LL));
    v16 = v23[0];
    *((LARGE_INTEGER *)v23[0] + 1) = v19;
  }
  NtfsCleanupAttributeContext((__int64)v16, v25);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb((__int64)a1, a2);
  return 0LL;
}
