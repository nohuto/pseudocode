/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C01CA0BC
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C0042554 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     NtfsSaveQuotaFlags @ 0x1C01CCCA4 (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01E882C (TxfPurgeTxfQuotaReferences.c)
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
  unsigned __int32 v11; // edx
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  char v16; // [rsp+50h] [rbp-D8h]
  char *v17; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  _QWORD *v19; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v20; // [rsp+70h] [rbp-B8h]
  __int64 v21; // [rsp+78h] [rbp-B0h]
  __int64 v22; // [rsp+80h] [rbp-A8h]
  __int64 v23; // [rsp+88h] [rbp-A0h]
  int v24; // [rsp+90h] [rbp-98h] BYREF
  int *v25; // [rsp+98h] [rbp-90h]
  __int64 v26; // [rsp+A0h] [rbp-88h]
  __int64 v27[3]; // [rsp+B0h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  _BYTE v29[88]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v30; // [rsp+140h] [rbp+18h] BYREF
  int v31; // [rsp+148h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v22 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v23 = v5;
  v6 = 0;
  v19 = 0LL;
  v16 = 0;
  v26 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v17 = PoolWithTag;
  LODWORD(v30) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v31 = 256;
    v24 = 4;
    v25 = &v31;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    v16 = 1;
    for ( i = NtOfsReadRecords(
                a1,
                v4,
                (__int64)&v19,
                (__int64)&v24,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v30,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v4,
                (__int64)&v19,
                (__int64)&v24,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v30,
                P,
                0x1000u,
                v17) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v10 = (__int64)P;
      v21 = (__int64)P;
      v20 = 0;
      while ( v6 < (unsigned int)v30 )
      {
        if ( **(_DWORD **)(v10 + 8) == *(_DWORD *)(a2 + 4696) )
        {
          if ( (unsigned int)v30 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v11 = -1073741197;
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
          v25 = (int *)(*(_QWORD *)(v10 + 24) + 48LL);
          if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v24, (__int64)v29, (__int64)v27, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((_QWORD *)a1, v5, v9, (__int64)v29);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v20 = ++v6;
        v10 += 32LL;
        v21 = v10;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168), v9);
      NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v13);
      v6 = 0;
      v16 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb(a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v11 = -1073741202;
          v12 = 2758820LL;
LABEL_12:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
LABEL_13:
        PoolWithTag = v17;
        break;
      }
      if ( v19 )
      {
        NtOfsFreeReadContext(v19);
        v19 = 0LL;
      }
      v31 = 256;
      v25 = &v31;
      LODWORD(v30) = 68;
      NtfsAcquireExclusiveScbEx(a1, v4, 0);
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      v16 = 1;
      PoolWithTag = v17;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2758651LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v16 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168), v14);
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v15);
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v19 )
    NtOfsFreeReadContext(v19);
}
