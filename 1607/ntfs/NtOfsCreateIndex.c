/*
 * XREFs of NtOfsCreateIndex @ 0x1C013A1EC
 * Callers:
 *     NtfsInitializeObjectIdIndex @ 0x1C0139914 (NtfsInitializeObjectIdIndex.c)
 *     NtfsInitializeReparsePointIndex @ 0x1C01399DC (NtfsInitializeReparsePointIndex.c)
 *     NtfsInitializeQuotaIndex @ 0x1C0139A6C (NtfsInitializeQuotaIndex.c)
 *     NtfsInitializeSecurity @ 0x1C0139F64 (NtfsInitializeSecurity.c)
 * Callees:
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000E760 (NtfsAcquireExclusiveFcb.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsCleanupAttributeContext @ 0x1C00B1498 (NtfsCleanupAttributeContext.c)
 *     NtfsLookupInFileRecord @ 0x1C00B9C60 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00BC280 (NtfsCreateScb.c)
 *     NtfsPinMftRecord @ 0x1C00DC874 (NtfsPinMftRecord.c)
 *     NtfsCreateAttributeWithValue @ 0x1C00E09B8 (NtfsCreateAttributeWithValue.c)
 *     NtfsWriteLog @ 0x1C00ED4B0 (NtfsWriteLog.c)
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
  SIZE_T v21; // [rsp+28h] [rbp-140h]
  size_t v22; // [rsp+40h] [rbp-128h]
  PVOID Bcb; // [rsp+70h] [rbp-F8h] BYREF
  __int64 *v24; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v25[4]; // [rsp+80h] [rbp-E8h] BYREF
  __int64 v26[12]; // [rsp+A0h] [rbp-C8h] BYREF
  _DWORD v27[12]; // [rsp+100h] [rbp-68h] BYREF

  v25[2] = a1;
  v25[1] = a2;
  Bcb = 0LL;
  memset(v27, 0, sizeof(v27));
  v27[1] = a6;
  v27[2] = 4096;
  v12 = *(_DWORD **)(a2 + 88);
  LOBYTE(v27[3]) = (unsigned int)(v12[118] + 4096) >> v12[120];
  v13 = v27[3];
  if ( v12[87] > 0x1000u )
    v13 = 8;
  LOBYTE(v27[3]) = v13;
  v27[4] = 16;
  v27[6] = 32;
  v27[5] = 32;
  LOWORD(v27[10]) = 16;
  LOWORD(v27[11]) |= 2u;
  memset(v26, 0, 0x58uLL);
  NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
  LODWORD(v22) = 0;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0x90u, ConstantNameB, 0LL, 1, 0LL, v22, (__int64)v26) )
  {
    NtfsCleanupAttributeContext(v14, v26);
    memset(v26, 0, 0x58uLL);
    LODWORD(v21) = 48;
    NtfsCreateAttributeWithValue(a1, a2, 0x90u, ConstantNameB, (char *)v27, v21, 0, 0LL, 1, (PVOID *)v26);
  }
  Scb = NtfsCreateScb(a1, a2, 160, (const void **)ConstantNameB, 0, 0LL, 0LL);
  *a9 = (__int64)Scb;
  LODWORD(Scb[31].Next) |= 4u;
  *(_QWORD *)(*a9 + 656) = a7;
  *(_QWORD *)(*a9 + 664) = 0LL;
  NtfsIncrementCloseCounts(*a9, 1, 0);
  NtfsPinMftRecord(a1, *(_QWORD *)(a2 + 88), (int *)(a2 + 8), 0, &Bcb, (__int64 *)&v24, v25);
  v16 = v24;
  if ( (*((_BYTE *)v24 + 22) & 8) == 0 )
  {
    v17 = v25[0];
    v18 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            0,
            0LL,
            0,
            2,
            v24,
            *((_DWORD *)v24 + 6),
            v25[0],
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    v24[1] = v18.QuadPart;
    *((_WORD *)v24 + 11) |= 8u;
    v19 = NtfsWriteLog(
            a1,
            *(_QWORD *)(*(_QWORD *)(a2 + 88) + 48LL),
            Bcb,
            2,
            v24,
            *((_DWORD *)v24 + 6),
            0,
            0LL,
            0,
            v17,
            0,
            0,
            *(_DWORD *)(*(_QWORD *)(a2 + 88) + 352LL));
    v16 = v24;
    v24[1] = v19.QuadPart;
  }
  NtfsCleanupAttributeContext((__int64)v16, v26);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcb(a1, a2);
  return 0LL;
}
