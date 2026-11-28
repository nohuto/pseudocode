/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C01C9958
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01CC490 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsAddRecords @ 0x1C00A9520 (NtOfsAddRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01E882C (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(__int64 a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r13
  unsigned int v6; // r15d
  PVOID PoolWithTag; // r12
  __int64 v8; // r8
  int Records; // eax
  __int64 v10; // r8
  __int64 v11; // rbx
  void *v12; // r12
  __int64 v13; // r8
  __int64 v14; // r8
  unsigned int v15; // ecx
  __int64 v16; // r8
  unsigned int v17; // eax
  int v18; // [rsp+20h] [rbp-118h]
  unsigned int *P; // [rsp+58h] [rbp-E0h]
  _QWORD *v20; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v21; // [rsp+68h] [rbp-D0h]
  void *v22; // [rsp+70h] [rbp-C8h]
  __int128 v23; // [rsp+78h] [rbp-C0h] BYREF
  int v24; // [rsp+88h] [rbp-B0h]
  unsigned int *v25; // [rsp+90h] [rbp-A8h]
  __int128 v26; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-90h]
  __int64 v28; // [rsp+B8h] [rbp-80h]
  __int64 v29; // [rsp+C0h] [rbp-78h]
  __int64 v30; // [rsp+C8h] [rbp-70h]
  __int64 v31; // [rsp+D0h] [rbp-68h]
  __int64 v32[3]; // [rsp+D8h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+F0h] [rbp-48h]
  __int64 v34; // [rsp+150h] [rbp+18h] BYREF
  int v35; // [rsp+158h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v30 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v31 = v5;
  v6 = 0;
  v20 = 0LL;
  v27 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v22 = PoolWithTag;
  LODWORD(v34) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2753017LL;
      goto LABEL_4;
    }
    goto LABEL_30;
  }
  v35 = *(_DWORD *)(a2 + 4688);
  LODWORD(v26) = 4;
  *((_QWORD *)&v26 + 1) = &v35;
  Records = NtOfsReadRecords(
              a1,
              v4,
              (__int64)&v20,
              (__int64)&v26,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v34,
              P,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_30;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v11 = (__int64)P;
    v29 = (__int64)P;
    v21 = 0;
    while ( v6 < (unsigned int)v34 )
    {
      v28 = *(_QWORD *)(v11 + 24);
      v12 = (void *)(v28 + 48);
      LODWORD(v26) = RtlLengthSid((PSID)(v28 + 48));
      if ( (unsigned int)(v26 + 48) <= *(_DWORD *)(v11 + 16) && RtlValidSid(v12) )
      {
        *((_QWORD *)&v26 + 1) = v12;
        if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v26, (__int64)&v23, (__int64)v32, 0LL) < 0 )
        {
          v23 = v26;
          v24 = *(_DWORD *)v11;
          v25 = *(unsigned int **)(v11 + 8);
          NtOfsAddRecords(a1, v5, v14, (int)&v23);
          goto LABEL_21;
        }
        v15 = **(_DWORD **)(v11 + 8);
        if ( v15 == *v25 )
          goto LABEL_19;
        if ( v15 < *v25 )
        {
          v23 = v26;
          v24 = *(_DWORD *)v11;
          v25 = *(unsigned int **)(v11 + 8);
          NtOfsUpdateRecord(a1, v5, v18, 0LL, 0LL);
LABEL_19:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_21:
          *(_QWORD *)(v28 + 8) = 0LL;
          *(_DWORD *)(v11 + 16) = 48;
          NtOfsUpdateRecord(a1, v4, v18, 0LL, 0LL);
          goto LABEL_23;
        }
        NtOfsDeleteRecords((_QWORD *)a1, v4, v14, v11);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords((_QWORD *)a1, v4, v13, v11);
      }
LABEL_23:
      v21 = ++v6;
      v11 += 32LL;
      v29 = v11;
    }
    NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168), v10);
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v16);
    v6 = 0;
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb(a1, a2, 1);
    PoolWithTag = v22;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v17 = **(_DWORD **)&P[8 * (unsigned int)(v34 - 1) + 2];
      *(_DWORD *)(a2 + 4688) = v17;
      if ( *(_DWORD *)(a2 + 4516) <= v17 )
        *(_DWORD *)(a2 + 4516) = v17 + 1;
      LODWORD(v34) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v4,
                  (__int64)&v20,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v34,
                  P,
                  0x1000u,
                  (char *)PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 2753228LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v8);
  }
LABEL_30:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v20 )
    NtOfsFreeReadContext(v20);
}
