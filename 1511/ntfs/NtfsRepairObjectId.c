/*
 * XREFs of NtfsRepairObjectId @ 0x1C003F660
 * Callers:
 *     <none>
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsDecrementCloseCounts @ 0x1C000CAC0 (NtfsDecrementCloseCounts.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsPurgeFileRecordCache @ 0x1C0015924 (NtfsPurgeFileRecordCache.c)
 *     NtfsIncrementCloseCounts @ 0x1C0016500 (NtfsIncrementCloseCounts.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x1C001EAEC (NtfsExceptionFilter.c)
 *     NtfsSetVolumeInformationFlags @ 0x1C00219D8 (NtfsSetVolumeInformationFlags.c)
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00A93CC (NtfsCheckpointCurrentTransaction.c)
 *     NtfsReadMftRecord @ 0x1C00D3100 (NtfsReadMftRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00ED758 (NtOfsReadRecords.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0104F90 (NtfsAcquireExclusiveVcb.c)
 */

void __fastcall NtfsRepairObjectId(__int64 a1, __int64 a2, __int64 a3)
{
  int Records; // r12d
  __int64 v5; // rsi
  __int64 v6; // r14
  char v7; // r15
  char v8; // r13
  int v9; // eax
  void *v10; // r15
  _QWORD *PoolWithTag; // r13
  unsigned int v12; // r15d
  __int64 v13; // r12
  __int64 v14; // r8
  char v15; // [rsp+53h] [rbp-105h]
  NTSTATUS v16; // [rsp+54h] [rbp-104h]
  __int64 v17; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  int v19[2]; // [rsp+68h] [rbp-F0h]
  __int64 v20; // [rsp+70h] [rbp-E8h]
  __int64 v21; // [rsp+78h] [rbp-E0h]
  PVOID P; // [rsp+80h] [rbp-D8h]
  unsigned int v23; // [rsp+88h] [rbp-D0h]
  __int64 v24; // [rsp+90h] [rbp-C8h]
  PVOID v25; // [rsp+98h] [rbp-C0h] BYREF
  _QWORD *v26; // [rsp+A0h] [rbp-B8h]
  __int64 v27; // [rsp+A8h] [rbp-B0h]
  int v28; // [rsp+B0h] [rbp-A8h]
  _BYTE *v29; // [rsp+B8h] [rbp-A0h]
  void *v30; // [rsp+D8h] [rbp-80h]
  _BYTE v31[64]; // [rsp+E0h] [rbp-78h] BYREF

  v24 = a1;
  Records = 0;
  v16 = 0;
  v15 = 0;
  Bcb = 0LL;
  v27 = *(_QWORD *)(a1 + 64);
  v5 = v27;
  *(_QWORD *)v19 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  memset(v31, 0, sizeof(v31));
  LOBYTE(a3) = 1;
  NtfsAcquireSharedVcb(a1, v27, a3);
  if ( (*(_DWORD *)(v27 + 4) & 1) == 0 || (v6 = *(_QWORD *)(v27 + 160)) == 0 || (*(_DWORD *)(v6 + 496) & 0x10000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3475314);
    NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475314LL);
  }
  *(_QWORD *)v19 = *(_QWORD *)(v27 + 160);
  NtfsAcquireExclusiveScbEx(a1, v6, 0);
  v7 = 1;
  NtfsIncrementCloseCounts(v6, 1, 0);
  ExReleaseResourceLite((PERESOURCE)(v27 + 2176));
  v8 = 0;
  if ( (*(_DWORD *)(v27 + 4) & 0x2000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741662, 3475323);
    NtfsRaiseStatusInternal(a1, -1073741662, 0, 0, 3475323LL);
  }
  v9 = *(_DWORD *)(v27 + 4644);
  if ( (v9 & 2) == 0 )
  {
    *(_DWORD *)(v27 + 4644) = v9 | 2;
    v15 = 1;
    v10 = 0LL;
    v30 = 0LL;
    P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x4F46744Eu);
    LODWORD(v17) = 73;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x920uLL, 0x4F46744Eu);
    v20 = (__int64)PoolWithTag;
    memset(v31, 0, sizeof(v31));
    v29 = v31;
    v28 = 16;
    Records = NtOfsReadRecords(a1, v6, (__int64)DummyCompareValues, 0LL, (__int64)&v17, (__int64)PoolWithTag, 4096, P);
    v16 = Records;
    while ( Records >= 0 )
    {
      if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 3475388);
        Records = -1073741202;
        v16 = -1073741202;
        v6 = *(_QWORD *)v19;
        PoolWithTag = (_QWORD *)v20;
        v10 = v30;
        break;
      }
      v26 = PoolWithTag;
      v12 = 0;
      v23 = 0;
      while ( v12 < (unsigned int)v17 )
      {
        v13 = PoolWithTag[3];
        if ( (*(_QWORD *)v13 & 0xFFFFFFFFFFFFLL) << *(_DWORD *)(v5 + 476) < *(_QWORD *)(*(_QWORD *)(v5 + 48) + 32LL) )
        {
          NtfsReadMftRecord(a1, v5, v13, 0, 0, &Bcb, &v25);
          if ( *(_DWORD *)v25 != FileSignature
            || (*((_BYTE *)v25 + 22) & 1) == 0
            || *((_WORD *)v25 + 8) != *(_WORD *)(v13 + 6)
            || *((_QWORD *)v25 + 4) )
          {
            NtOfsDeleteRecords(a1, v6);
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords(a1, v6);
        }
        v23 = ++v12;
        PoolWithTag += 4;
        v26 = PoolWithTag;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      v6 = *(_QWORD *)v19;
      NtfsAcquireExclusiveScbEx(a1, *(__int64 *)v19, 0);
      if ( (*(_DWORD *)(v6 + 496) & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3475488);
        NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475488LL);
      }
      LODWORD(v17) = 73;
      PoolWithTag = (_QWORD *)v20;
      Records = NtOfsReadRecords(a1, v6, (__int64)DummyCompareValues, 0LL, (__int64)&v17, v20, 4096, P);
      v16 = Records;
      v10 = v30;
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
      v30 = 0LL;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
    v7 = 0;
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    if ( v21 )
      NtOfsFreeReadContext();
    LOBYTE(v14) = 1;
    NtfsAcquireExclusiveVcb(a1, v5, v14);
    v8 = 1;
    if ( (*(_DWORD *)(v5 + 4) & 0x8000823) != 1 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741202, 3475545);
      NtfsRaiseStatusInternal(a1, -1073741202, 0, 0, 3475545LL);
    }
    NtfsSetVolumeInformationFlags(a1, v5, 0x20u, 0, 1, 0LL);
    NtfsPurgeFileRecordCache(a1);
    NtfsCheckpointCurrentTransaction(a1);
  }
  if ( v15 )
  {
    if ( !v7 )
    {
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v7 = 1;
    }
    *(_DWORD *)(v5 + 4644) &= ~2u;
  }
  if ( !v7 )
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
  NtfsDecrementCloseCounts(a1, v6, 0, 1, 0, 0, 0LL);
  NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
  if ( v8 )
    ExReleaseResourceLite((PERESOURCE)(v5 + 2176));
  if ( Records < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v16, 3475636);
    NtfsRaiseStatusInternal(a1, v16, 0, 0, 3475636LL);
  }
}
