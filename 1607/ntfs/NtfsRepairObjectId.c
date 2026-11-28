/*
 * XREFs of NtfsRepairObjectId @ 0x1C003EDC0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0003F54 (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C0007058 (NtfsIncrementCloseCounts.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsDecrementCloseCounts @ 0x1C000E9B0 (NtfsDecrementCloseCounts.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExceptionFilter @ 0x1C0020958 (NtfsExceptionFilter.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C002411C (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memset @ 0x1C0027A80 (memset.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtfsReadMftRecord @ 0x1C00BA690 (NtfsReadMftRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E7864 (NtfsCheckpointCurrentTransaction.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0114EE0 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1)
{
  int Records; // r13d
  __int64 v3; // r14
  __int64 v4; // r8
  __int64 v5; // rsi
  char v6; // r12
  char v7; // dl
  char v8; // r15
  int v9; // eax
  void *v10; // r12
  __int64 PoolWithTag; // r15
  unsigned int v12; // r12d
  __int64 v13; // r13
  __int64 v14; // r8
  char v15; // [rsp+52h] [rbp-106h]
  char v16; // [rsp+53h] [rbp-105h]
  unsigned __int32 v17; // [rsp+54h] [rbp-104h]
  __int64 v18; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  int v20[2]; // [rsp+68h] [rbp-F0h]
  __int64 v21; // [rsp+70h] [rbp-E8h]
  __int64 v22; // [rsp+78h] [rbp-E0h]
  unsigned int v23; // [rsp+80h] [rbp-D8h]
  PVOID P; // [rsp+88h] [rbp-D0h]
  __int64 v25; // [rsp+90h] [rbp-C8h]
  PVOID v26; // [rsp+98h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+A0h] [rbp-B8h]
  __int64 v28; // [rsp+A8h] [rbp-B0h]
  int v29; // [rsp+B0h] [rbp-A8h]
  _BYTE *v30; // [rsp+B8h] [rbp-A0h]
  void *v31; // [rsp+D8h] [rbp-80h]
  _BYTE v32[64]; // [rsp+E0h] [rbp-78h] BYREF

  v25 = a1;
  Records = 0;
  v17 = 0;
  v15 = 0;
  Bcb = 0LL;
  v28 = *(_QWORD *)(a1 + 64);
  v3 = v28;
  *(_QWORD *)v20 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  memset(v32, 0, sizeof(v32));
  LOBYTE(v4) = 1;
  NtfsAcquireSharedVcb(a1, v28, v4);
  if ( (*(_DWORD *)(v28 + 4) & 1) == 0 || (v5 = *(_QWORD *)(v28 + 160)) == 0 || (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3475338LL);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475338LL);
  }
  *(_QWORD *)v20 = *(_QWORD *)(v28 + 160);
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
  v6 = 1;
  NtfsIncrementCloseCounts(v5, 1, 0);
  v16 = v7;
  ExReleaseResourceLite((PERESOURCE)(v28 + 2184));
  v8 = 0;
  if ( (*(_DWORD *)(v28 + 4) & 0x2000000) != 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 3475347LL);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475347LL);
  }
  v9 = *(_DWORD *)(v28 + 4652);
  if ( (v9 & 2) == 0 )
  {
    *(_DWORD *)(v28 + 4652) = v9 | 2;
    v15 = 1;
    v10 = 0LL;
    v31 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x4F46744Eu);
    LODWORD(v18) = 73;
    PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)17, 0x920uLL, 0x4F46744Eu);
    v21 = PoolWithTag;
    memset(v32, 0, sizeof(v32));
    v30 = v32;
    v29 = 16;
    Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v18, PoolWithTag, 4096, P);
    v17 = Records;
    while ( Records >= 0 )
    {
      if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 3475412LL);
        Records = -1073741202;
        v17 = -1073741202;
        v5 = *(_QWORD *)v20;
        PoolWithTag = v21;
        v10 = v31;
        break;
      }
      v27 = PoolWithTag;
      v12 = 0;
      v23 = 0;
      while ( v12 < (unsigned int)v18 )
      {
        if ( *(_DWORD *)(PoolWithTag + 16) == 56
          && (v13 = *(_QWORD *)(PoolWithTag + 24),
              (*(_QWORD *)v13 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v3 + 484) < *(_QWORD *)(*(_QWORD *)(v3 + 48) + 32LL)) )
        {
          NtfsReadMftRecord(a1, v3, v13, 0, 0, &Bcb, &v26);
          if ( *(_DWORD *)v26 != FileSignature
            || (*((_BYTE *)v26 + 22) & 1) == 0
            || *((_WORD *)v26 + 8) != *(_WORD *)(v13 + 6)
            || *((_QWORD *)v26 + 4) )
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
        v23 = ++v12;
        PoolWithTag += 32LL;
        v27 = PoolWithTag;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      v5 = *(_QWORD *)v20;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, *(__int64 *)v20, 0);
      if ( (*(_DWORD *)(v5 + 496) & 0x10000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3475521LL);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475521LL);
      }
      LODWORD(v18) = 73;
      PoolWithTag = v21;
      Records = NtOfsReadRecords(a1, v5, (__int64)DummyCompareValues, 0LL, (__int64)&v18, v21, 4096, P);
      v17 = Records;
      v10 = v31;
    }
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    ExFreePoolWithTag(P, 0);
    if ( v10 )
    {
      CcUnpinData(v10);
      v31 = 0LL;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
    v6 = 0;
    if ( PoolWithTag )
      ExFreePoolWithTag((PVOID)PoolWithTag, 0);
    if ( v22 )
      NtOfsFreeReadContext();
    LOBYTE(v14) = 1;
    NtfsAcquireExclusiveVcb(a1, v3, v14);
    v8 = 1;
    if ( (*(_DWORD *)(v3 + 4) & 0x8000823) != 1 )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 3475578LL);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475578LL);
    }
    NtfsSetVolumeInformationFlags(a1, v3, 0x20u, 0, 1, 0LL);
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( v15 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      v6 = 1;
    }
    *(_DWORD *)(v3 + 4652) &= ~2u;
  }
  if ( v16 )
  {
    if ( !v6 )
    {
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      v6 = 1;
    }
    NtfsDecrementCloseCounts(a1, v5, 0, 1, 0, 0, 0LL);
  }
  if ( v6 )
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(v3 + 2184));
  if ( Records < 0 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v17, 3475669LL);
    NtfsRaiseStatusInternal(a1, v17, 0, 0, 3475669LL);
  }
}
