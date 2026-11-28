/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C01DD3FC
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01DFF50 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000BF40 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000C9D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C000DD78 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B5874 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00FC778 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C011A704 (NtOfsAddRecords.c)
 *     NtOfsFreeReadContext @ 0x1C011AE5C (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C011AEAC (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C01552F8 (NtOfsDeleteRecords.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01F98D8 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsUpdateRecord @ 0x1C021C598 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r13
  unsigned int v6; // r15d
  PVOID PoolWithTag; // r12
  __int64 v8; // r8
  int Records; // eax
  __int64 v10; // rbx
  void *v11; // r12
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-118h]
  unsigned int *P; // [rsp+58h] [rbp-E0h]
  PVOID v18; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-D0h]
  void *v20; // [rsp+70h] [rbp-C8h]
  __int128 v21; // [rsp+78h] [rbp-C0h] BYREF
  int v22; // [rsp+88h] [rbp-B0h]
  unsigned int *v23; // [rsp+90h] [rbp-A8h]
  __int128 v24; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-90h]
  __int64 v26; // [rsp+B8h] [rbp-80h]
  __int64 v27; // [rsp+C0h] [rbp-78h]
  __int64 v28; // [rsp+C8h] [rbp-70h]
  __int64 v29; // [rsp+D0h] [rbp-68h]
  __int64 v30[3]; // [rsp+D8h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+F0h] [rbp-48h]
  __int64 v32; // [rsp+150h] [rbp+18h] BYREF
  int v33; // [rsp+158h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v28 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v29 = v5;
  v6 = 0;
  v18 = 0LL;
  v25 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v20 = PoolWithTag;
  LODWORD(v32) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v8 = 2753017LL;
      goto LABEL_4;
    }
    goto LABEL_30;
  }
  v33 = *(_DWORD *)(a2 + 4688);
  LODWORD(v24) = 4;
  *((_QWORD *)&v24 + 1) = &v33;
  Records = NtOfsReadRecords(
              a1,
              v4,
              (__int64)&v18,
              (__int64)&v24,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v32,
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
    v10 = (__int64)P;
    v27 = (__int64)P;
    v19 = 0;
    while ( v6 < (unsigned int)v32 )
    {
      v26 = *(_QWORD *)(v10 + 24);
      v11 = (void *)(v26 + 48);
      LODWORD(v24) = RtlLengthSid((PSID)(v26 + 48));
      if ( (unsigned int)(v24 + 48) <= *(_DWORD *)(v10 + 16) && RtlValidSid(v11) )
      {
        *((_QWORD *)&v24 + 1) = v11;
        if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v24, (__int64)&v21, (__int64)v30, 0LL) < 0 )
        {
          v21 = v24;
          v22 = *(_DWORD *)v10;
          v23 = *(unsigned int **)(v10 + 8);
          NtOfsAddRecords(a1, v5, v13, (__int64)&v21);
          goto LABEL_21;
        }
        v14 = **(_DWORD **)(v10 + 8);
        if ( v14 == *v23 )
          goto LABEL_19;
        if ( v14 < *v23 )
        {
          v21 = v24;
          v22 = *(_DWORD *)v10;
          v23 = *(unsigned int **)(v10 + 8);
          NtOfsUpdateRecord((int)a1, v5, v16, 0LL, 0LL);
LABEL_19:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_21:
          *(_QWORD *)(v26 + 8) = 0LL;
          *(_DWORD *)(v10 + 16) = 48;
          NtOfsUpdateRecord((int)a1, v4, v16, 0LL, 0LL);
          goto LABEL_23;
        }
        NtOfsDeleteRecords(a1, v4, v13, v10);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords(a1, v4, v12, v10);
      }
LABEL_23:
      v19 = ++v6;
      v10 += 32LL;
      v27 = v10;
    }
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
    v6 = 0;
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    PoolWithTag = v20;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = **(_DWORD **)&P[8 * (unsigned int)(v32 - 1) + 2];
      *(_DWORD *)(a2 + 4688) = v15;
      if ( *(_DWORD *)(a2 + 4516) <= v15 )
        *(_DWORD *)(a2 + 4516) = v15 + 1;
      LODWORD(v32) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v4,
                  (__int64)&v18,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v32,
                  P,
                  0x1000u,
                  (char *)PoolWithTag);
      continue;
    }
    break;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 2753228LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 3221226094LL, v8);
  }
LABEL_30:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v18 )
    NtOfsFreeReadContext(v18);
}
