/*
 * XREFs of NtOfsCreateIndex @ 0x1C011FCC8
 * Callers:
 *     NtfsInitializeObjectIdIndex @ 0x1C011F3B0 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C011F47C (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C011F510 (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C011FA54 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsAcquireExclusiveFcb @ 0x1C00097A0 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsPinMftRecord @ 0x1C00A9AB0 (NtfsPinMftRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00BB9D0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00C4F10 (NtfsCreateScb.c)
 *     NtfsWriteLog @ 0x1C00CF1B0 (NtfsWriteLog.c)
 *     NtfsCleanupAttributeContext @ 0x1C00D18D4 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00D9CBC (NtfsCreateAttributeWithValue.c)
 */

__int64 __fastcall NtOfsCreateIndex(
        __int64 a1,
        __int64 a2,
        UNICODE_STRING *ConstantNameB,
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
  __int64 *v16; // rcx
  __int64 v17; // rbx
  LARGE_INTEGER v18; // rax
  LARGE_INTEGER v19; // rax
  __int64 v20; // r8
  size_t v22; // [rsp+28h] [rbp-140h]
  size_t v23; // [rsp+40h] [rbp-128h]
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  __int64 *v25; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v26[4]; // [rsp+80h] [rbp-E8h] BYREF
  PVOID v27[12]; // [rsp+A0h] [rbp-C8h] BYREF
  __int64 v28[6]; // [rsp+100h] [rbp-68h] BYREF

  v26[2] = a1;
  v26[1] = a2;
  Bcb = 0LL;
  memset(v28, 0, sizeof(v28));
  HIDWORD(v28[0]) = a6;
  LODWORD(v28[1]) = 4096;
  v12 = *(_DWORD **)(a2 + 88);
  BYTE4(v28[1]) = (unsigned int)(v12[118] + 4096) >> v12[120];
  v13 = BYTE4(v28[1]);
  if ( v12[87] > 0x1000u )
    v13 = 8;
  BYTE4(v28[1]) = v13;
  v28[2] = 0x2000000010LL;
  LODWORD(v28[3]) = 32;
  LOWORD(v28[5]) = 16;
  WORD2(v28[5]) |= 2u;
  memset(v27, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  LODWORD(v23) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 144, ConstantNameB, 0LL, 1, 0LL, v23, (__int64)v27) )
  {
    NtfsCleanupAttributeContext(v14, v27);
    memset(v27, 0, 0x58uLL);
    LODWORD(v22) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, ConstantNameB, (char *)v28, v22, 0, 0LL, 1, v27);
  }
  Scb = NtfsCreateScb(a1, a2, 160, (const void **)ConstantNameB, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  LODWORD(Scb[31].Next) |= 4u;
  *(_QWORD *)(*a9 + 656) = a7;
  *(_QWORD *)(*a9 + 664) = 0LL;
  NtfsIncrementCloseCounts(*a9, 1, 0);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 88), (int *)(a2 + 8), 0, &Bcb, (__int64 *)&v25, v26);
  v16 = v25;
  if ( (*((_BYTE *)v25 + 22) & 8) == 0 )
  {
    v17 = v26[0];
    v18 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            v25,
            *((_DWORD *)v25 + 6),
            v26[0],
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    v25[1] = v18.QuadPart;
    *((_WORD *)v25 + 11) |= 8u;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            2,
            v25,
            *((_DWORD *)v25 + 6),
            0,
            0LL,
            0,
            v17,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    v16 = v25;
    v25[1] = v19.QuadPart;
  }
  NtfsCleanupAttributeContext((__int64)v16, v27);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb(a1, a2, v20);
  return 0LL;
}
