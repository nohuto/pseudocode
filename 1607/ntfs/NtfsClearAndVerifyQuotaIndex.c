/*
 * XREFs of NtfsClearAndVerifyQuotaIndex @ 0x1C01AB310
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01AE0C0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtOfsAddRecords @ 0x1C010C1E4 (NtOfsAddRecords.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01D11F0 (TxfPurgeTxfQuotaReferences.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsClearAndVerifyQuotaIndex(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r14
  __int64 v5; // r12
  unsigned int v6; // r15d
  PVOID PoolWithTag; // r13
  __int64 v8; // r8
  int Records; // eax
  __int64 v10; // rbx
  __int64 v11; // r13
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  unsigned int v15; // ecx
  unsigned int v16; // eax
  int v17; // [rsp+20h] [rbp-118h]
  unsigned int *P; // [rsp+58h] [rbp-E0h]
  _QWORD *v19; // [rsp+60h] [rbp-D8h] BYREF
  unsigned int v20; // [rsp+68h] [rbp-D0h]
  __int64 v21; // [rsp+70h] [rbp-C8h]
  void *v22; // [rsp+78h] [rbp-C0h]
  __int128 v23; // [rsp+80h] [rbp-B8h] BYREF
  int v24; // [rsp+90h] [rbp-A8h]
  unsigned int *v25; // [rsp+98h] [rbp-A0h]
  int v26[4]; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v27; // [rsp+B0h] [rbp-88h]
  __int64 v28; // [rsp+C0h] [rbp-78h]
  __int64 v29; // [rsp+C8h] [rbp-70h]
  __int64 v30; // [rsp+D0h] [rbp-68h]
  __int64 v31[3]; // [rsp+D8h] [rbp-60h] BYREF
  PVOID Bcb; // [rsp+F0h] [rbp-48h]
  __int64 v33; // [rsp+150h] [rbp+18h] BYREF
  int v34; // [rsp+158h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v29 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v21 = v5;
  v30 = v5;
  v6 = 0;
  v19 = 0LL;
  v27 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v22 = PoolWithTag;
  LODWORD(v33) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, (struct _ERESOURCE *)a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v8 = 2753019LL;
      goto LABEL_4;
    }
    goto LABEL_33;
  }
  v34 = *(_DWORD *)(a2 + 4640);
  v26[0] = 4;
  *(_QWORD *)&v26[2] = &v34;
  Records = NtOfsReadRecords(
              a1,
              v4,
              (__int64)&v19,
              (__int64)v26,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v33,
              P,
              0x1000u,
              (char *)PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_33;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    TxfPurgeTxfQuotaReferences(a2);
    v10 = (__int64)P;
    v28 = (__int64)P;
    v20 = 0;
    while ( v6 < (unsigned int)v33 )
    {
      v11 = *(_QWORD *)(v10 + 24);
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_323468600_62099290_FeatureDescriptorDetails)
        && *(_DWORD *)(v10 + 16) < 0x38u )
      {
        NtOfsDeleteRecords(a1, v4, v12, v10);
      }
      else
      {
        v26[0] = RtlLengthSid((PSID)(v11 + 48));
        if ( (unsigned int)(v26[0] + 48) <= *(_DWORD *)(v10 + 16) && RtlValidSid((PSID)(v11 + 48)) )
        {
          *(_QWORD *)&v26[2] = v11 + 48;
          v5 = v21;
          if ( (int)NtOfsFindRecord(a1, v21, (__int64)v26, (__int64)&v23, (__int64)v31, 0LL) < 0 )
          {
            v23 = *(_OWORD *)v26;
            v24 = *(_DWORD *)v10;
            v25 = *(unsigned int **)(v10 + 8);
            NtOfsAddRecords(a1, v5, v14, (__int64)&v23);
            goto LABEL_24;
          }
          v15 = **(_DWORD **)(v10 + 8);
          if ( v15 == *v25 )
            goto LABEL_22;
          if ( v15 < *v25 )
          {
            v23 = *(_OWORD *)v26;
            v24 = *(_DWORD *)v10;
            v25 = *(unsigned int **)(v10 + 8);
            NtOfsUpdateRecord((int)a1, v5, v17, 0LL, 0LL);
LABEL_22:
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
LABEL_24:
            *(_QWORD *)(v11 + 8) = 0LL;
            *(_DWORD *)(v10 + 16) = 48;
            NtOfsUpdateRecord((int)a1, v4, v17, 0LL, 0LL);
            goto LABEL_26;
          }
          NtOfsDeleteRecords(a1, v4, v14, v10);
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords(a1, v4, v13, v10);
          v5 = v21;
        }
      }
LABEL_26:
      v20 = ++v6;
      v10 += 32LL;
      v28 = v10;
    }
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
    v6 = 0;
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
    NtfsAcquireSharedVcb((__int64)a1, (struct _ERESOURCE *)a2, 1);
    PoolWithTag = v22;
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      v16 = **(_DWORD **)&P[8 * (unsigned int)(v33 - 1) + 2];
      *(_DWORD *)(a2 + 4640) = v16;
      if ( *(_DWORD *)(a2 + 4468) <= v16 )
        *(_DWORD *)(a2 + 4468) = v16 + 1;
      LODWORD(v33) = 68;
      Records = NtOfsReadRecords(
                  a1,
                  v4,
                  (__int64)&v19,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v33,
                  P,
                  0x1000u,
                  (char *)PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v8 = 2753242LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v8);
  }
LABEL_33:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v19 )
    NtOfsFreeReadContext(v19);
}
