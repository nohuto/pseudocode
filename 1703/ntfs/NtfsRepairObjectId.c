/*
 * XREFs of NtfsRepairObjectId @ 0x1C0041DD0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPurgeFileRecordCache @ 0x1C0007B34 (NtfsPurgeFileRecordCache.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C0009100 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsIncrementCloseCounts @ 0x1C0013AB0 (NtfsIncrementCloseCounts.c)
 *     NtfsExceptionFilter @ 0x1C0020B4C (NtfsExceptionFilter.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C0024688 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtfsReadMftRecord @ 0x1C00BC000 (NtfsReadMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00BF7F0 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C010C5F4 (NtfsAcquireExclusiveVcb.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int Records; // r12d
  __int64 v3; // rsi
  __int64 v4; // r8
  __int64 v5; // r14
  char v6; // r15
  char v7; // r13
  int v8; // eax
  void *v9; // r15
  _QWORD *PoolWithTag; // r13
  __int64 v11; // r8
  unsigned int v12; // r15d
  __int64 v13; // r12
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  char v17; // [rsp+52h] [rbp-106h]
  unsigned __int32 v18; // [rsp+54h] [rbp-104h]
  __int64 v19; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  int v21[2]; // [rsp+68h] [rbp-F0h]
  __int64 v22; // [rsp+70h] [rbp-E8h]
  __int64 v23; // [rsp+78h] [rbp-E0h]
  unsigned int v24; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v26; // [rsp+90h] [rbp-C8h]
  PVOID v27; // [rsp+98h] [rbp-C0h] BYREF
  _QWORD *v28; // [rsp+A0h] [rbp-B8h]
  __int64 v29; // [rsp+A8h] [rbp-B0h]
  int v30; // [rsp+B0h] [rbp-A8h]
  _BYTE *v31; // [rsp+B8h] [rbp-A0h]
  void *v32; // [rsp+D8h] [rbp-80h]
  _BYTE v33[64]; // [rsp+E0h] [rbp-78h] BYREF

  v26 = a1;
  Records = 0;
  v18 = 0;
  v17 = 0;
  Bcb = 0LL;
  v29 = *(_QWORD *)(a1 + 64);
  v3 = v29;
  *(_QWORD *)v21 = 0LL;
  v23 = 0LL;
  v22 = 0LL;
  memset(v33, 0, sizeof(v33));
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v29, v4);
  if ( (*(_DWORD *)(v29 + 4) & 1) == 0 || (v5 = *(_QWORD *)(v29 + 160)) == 0 || (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3475314LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475314LL);
  }
  *(_QWORD *)v21 = *(_QWORD *)(v29 + 160);
  NtfsAcquireExclusiveScbEx(a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v5, 1, 0);
  ExReleaseResourceLite((PERESOURCE)(v29 + 2232));
  v7 = 0;
  if ( (*(_DWORD *)(v29 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 3475323LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475323LL);
  }
  v8 = *(_DWORD *)(v29 + 4700);
  if ( (v8 & 2) == 0 )
  {
    *(_DWORD *)(v29 + 4700) = v8 | 2;
    v17 = 1;
    v9 = 0LL;
    v32 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x4F46744Eu);
    LODWORD(v19) = 73;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x920uLL, 0x4F46744Eu);
    v22 = (__int64)PoolWithTag;
    memset(v33, 0, sizeof(v33));
    v31 = v33;
    v30 = 16;
    Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v19, (__int64)PoolWithTag, 4096, P);
    v18 = Records;
    while ( Records >= 0 )
    {
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 3475388LL);
        Records = -1073741202;
        v18 = -1073741202;
        v5 = *(_QWORD *)v21;
        PoolWithTag = (_QWORD *)v22;
        v9 = v32;
        break;
      }
      v28 = PoolWithTag;
      v12 = 0;
      v24 = 0;
      while ( v12 < (unsigned int)v19 )
      {
        v13 = PoolWithTag[3];
        if ( (*(_QWORD *)v13 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 484) < *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL) )
        {
          NtfsReadMftRecord(a1, v3, v13, 0, 0, &Bcb, &v27);
          if ( *(_DWORD *)v27 != FileSignature
            || (*((_BYTE *)v27 + 22) & 1) == 0
            || *((_WORD *)v27 + 8) != *(_WORD *)(v13 + 6)
            || *((_QWORD *)v27 + 4) )
          {
            NtOfsDeleteRecords(a1, v5);
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords(a1, v5);
        }
        v24 = ++v12;
        PoolWithTag += 4;
        v28 = PoolWithTag;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v11);
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v5 = *(_QWORD *)v21;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v21, 0);
      if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3475488LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475488LL);
      }
      LODWORD(v19) = 73;
      PoolWithTag = (_QWORD *)v22;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v19, v22, 4096, P);
      v18 = Records;
      v9 = v32;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExFreePoolWithTag(P, 0);
    if ( v9 )
    {
      CcUnpinData(v9);
      v32 = 0LL;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v14);
    v6 = 0;
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v23 )
      NtOfsFreeReadContext();
    LOBYTE(v15) = 1;
    NtfsAcquireExclusiveVcb(a1, v3, v15);
    v7 = 1;
    if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3475545LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475545LL);
    }
    NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( v17 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      v6 = 1;
    }
    *(_DWORD *)(v3 + 4700) &= ~2u;
  }
  if ( !v6 )
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
  NtfsDecrementCloseCounts(a1, v5, 0, 1, 0, 0, 0LL);
  NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v16);
  if ( v7 )
    ExReleaseResourceLite((PERESOURCE)(v3 + 2232));
  if ( Records < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v18, 3475636LL);
    NtfsRaiseStatusInternal(a1, v18, 0, 0, 3475636LL);
  }
}
