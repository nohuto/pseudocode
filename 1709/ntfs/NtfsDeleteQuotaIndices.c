/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C01DDB70
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0046BE4 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C011AE5C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011AEAC (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C01552F8 (NtOfsDeleteRecords.c)
 *     NtfsSaveQuotaFlags @ 0x1C01E077C (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01F98D8 (TxfPurgeTxfQuotaReferences.c)
 */

void __fastcall NtfsDeleteQuotaIndices(__int64 a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  unsigned int v6; // r15d
  char *PoolWithTag; // rbx
  int i; // eax
  __int64 v9; // r8
  __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  char v13; // [rsp+50h] [rbp-D8h]
  char *v14; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  PVOID v16; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v17; // [rsp+70h] [rbp-B8h]
  __int64 v18; // [rsp+78h] [rbp-B0h]
  __int64 v19; // [rsp+80h] [rbp-A8h]
  __int64 v20; // [rsp+88h] [rbp-A0h]
  int v21; // [rsp+90h] [rbp-98h] BYREF
  int *v22; // [rsp+98h] [rbp-90h]
  __int64 v23; // [rsp+A0h] [rbp-88h]
  __int64 v24[3]; // [rsp+B0h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  _BYTE v26[88]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v27; // [rsp+140h] [rbp+18h] BYREF
  int v28; // [rsp+148h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v19 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v20 = v5;
  v6 = 0;
  v16 = 0LL;
  v13 = 0;
  v23 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v14 = PoolWithTag;
  LODWORD(v27) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v28 = 256;
    v21 = 4;
    v22 = &v28;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    v13 = 1;
    for ( i = NtOfsReadRecords(
                (_DWORD *)a1,
                v4,
                (__int64)&v16,
                (__int64)&v21,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v27,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                (_DWORD *)a1,
                v4,
                (__int64)&v16,
                (__int64)&v21,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v27,
                P,
                0x1000u,
                v14) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v10 = (__int64)P;
      v18 = (__int64)P;
      v17 = 0;
      while ( v6 < (unsigned int)v27 )
      {
        if ( **(_DWORD **)(v10 + 8) == *(_DWORD *)(a2 + 4696) )
        {
          if ( (unsigned int)v27 <= 1 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v11 = 3221226099LL;
              v12 = 2758715LL;
              goto LABEL_12;
            }
            goto LABEL_13;
          }
        }
        else
        {
          NtOfsDeleteRecords((_QWORD *)a1, v4, v9, v10);
          if ( (*(_DWORD *)(a2 + 4512) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
            *(_DWORD *)(a2 + 4512) |= 0x400u;
            *(_DWORD *)(a2 + 4508) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
            NtfsSaveQuotaFlags(a1);
          }
          v22 = (int *)(*(_QWORD *)(v10 + 24) + 48LL);
          if ( (int)NtOfsFindRecord((_DWORD *)a1, v5, (__int64)&v21, (__int64)v26, (__int64)v24, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((_QWORD *)a1, v5, v9, (__int64)v26);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v17 = ++v6;
        v10 += 32LL;
        v18 = v10;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168));
      NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
      v6 = 0;
      v13 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb(a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v11 = 3221226094LL;
          v12 = 2758820LL;
LABEL_12:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
LABEL_13:
        PoolWithTag = v14;
        break;
      }
      if ( v16 )
      {
        NtOfsFreeReadContext(v16);
        v16 = 0LL;
      }
      v28 = 256;
      v22 = &v28;
      LODWORD(v27) = 68;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      v13 = 1;
      PoolWithTag = v14;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, 2758651LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v13 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168));
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v16 )
    NtOfsFreeReadContext(v16);
}
