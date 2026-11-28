/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C01AEED0
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01B1990 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtOfsAddRecords @ 0x1C00ECFC0 (NtOfsAddRecords.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00ED758 (NtOfsReadRecords.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01CB1CC (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r13
  unsigned int v6; // r15d
  PVOID PoolWithTag; // r12
  int v8; // r8d
  int Records; // eax
  unsigned int *v10; // rbx
  void *v11; // r12
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned int v14; // ecx
  unsigned int v15; // eax
  int v16; // [rsp+20h] [rbp-118h]
  unsigned int *P; // [rsp+58h] [rbp-E0h]
  _QWORD *v18; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v19; // [rsp+68h] [rbp-D0h]
  void *v20; // [rsp+70h] [rbp-C8h]
  __int128 v21; // [rsp+78h] [rbp-C0h] BYREF
  unsigned int v22; // [rsp+88h] [rbp-B0h]
  unsigned int *v23; // [rsp+90h] [rbp-A8h]
  __int128 v24; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v25; // [rsp+A8h] [rbp-90h]
  __int64 v26; // [rsp+B8h] [rbp-80h]
  unsigned int *v27; // [rsp+C0h] [rbp-78h]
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
      v8 = 2753017;
      goto LABEL_4;
    }
    goto LABEL_30;
  }
  v33 = *(_DWORD *)(a2 + 4632);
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
    NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = P;
    v27 = P;
    v19 = 0;
    while ( v6 < (unsigned int)v32 )
    {
      v26 = *((_QWORD *)v10 + 3);
      v11 = (void *)(v26 + 48);
      LODWORD(v24) = RtlLengthSid((PSID)(v26 + 48));
      if ( (int)v24 + 48 <= v10[4] && RtlValidSid(v11) )
      {
        *((_QWORD *)&v24 + 1) = v11;
        if ( (int)NtOfsFindRecord((__int64)a1, v5, (__int64)&v24, (__int64)&v21, (__int64)v30, 0LL) < 0 )
        {
          v21 = v24;
          v22 = *v10;
          v23 = (unsigned int *)*((_QWORD *)v10 + 1);
          NtOfsAddRecords(a1, v5, v13, (__int64)&v21);
          goto LABEL_21;
        }
        v14 = **((_DWORD **)v10 + 1);
        if ( v14 == *v23 )
          goto LABEL_19;
        if ( v14 < *v23 )
        {
          v21 = v24;
          v22 = *v10;
          v23 = (unsigned int *)*((_QWORD *)v10 + 1);
          NtOfsUpdateRecord((int)a1, v5, v16, 0LL, 0LL);
LABEL_19:
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
LABEL_21:
          *(_QWORD *)(v26 + 8) = 0LL;
          v10[4] = 48;
          NtOfsUpdateRecord((int)a1, v4, v16, 0LL, 0LL);
          goto LABEL_23;
        }
        NtOfsDeleteRecords((__int64)a1, v4, v13, (int)v10);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords((__int64)a1, v4, v12, (int)v10);
      }
LABEL_23:
      v19 = ++v6;
      v10 += 8;
      v27 = v10;
    }
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
    v6 = 0;
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
    NtfsAcquireSharedVcb((__int64)a1, a2, 1);
    PoolWithTag = v20;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v15 = **(_DWORD **)&P[8 * (unsigned int)(v32 - 1) + 2];
      *(_DWORD *)(a2 + 4632) = v15;
      if ( *(_DWORD *)(a2 + 4460) <= v15 )
        *(_DWORD *)(a2 + 4460) = v15 + 1;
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
    v8 = 2753228;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v8);
  }
LABEL_30:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v18 )
    NtOfsFreeReadContext(v18);
}
