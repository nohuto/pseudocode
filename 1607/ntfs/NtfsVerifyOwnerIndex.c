/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C01AF5F8
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01AE0C0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C0027630 (memcmp.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r13
  __int64 v5; // rsi
  char *PoolWithTag; // r12
  __int64 v7; // r8
  int Records; // eax
  unsigned int *v9; // rbx
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r15
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  unsigned int v18; // [rsp+54h] [rbp-D4h]
  unsigned int i; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  unsigned int *v21; // [rsp+68h] [rbp-C0h]
  __int64 v22[3]; // [rsp+70h] [rbp-B8h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-A0h]
  int v24; // [rsp+90h] [rbp-98h] BYREF
  unsigned int *v25; // [rsp+98h] [rbp-90h]
  __int64 v26; // [rsp+A0h] [rbp-88h]
  char *v27; // [rsp+B0h] [rbp-78h]
  __int64 v28; // [rsp+B8h] [rbp-70h]
  __int64 v29; // [rsp+C0h] [rbp-68h]
  char v30[16]; // [rsp+C8h] [rbp-60h] BYREF
  unsigned int v31; // [rsp+D8h] [rbp-50h]
  __int64 v32; // [rsp+E0h] [rbp-48h]
  __int64 v33; // [rsp+140h] [rbp+18h] BYREF
  _QWORD *v34; // [rsp+148h] [rbp+20h] BYREF

  v18 = 0;
  v4 = *(_QWORD *)(a2 + 136);
  v28 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v29 = v5;
  v34 = 0LL;
  v26 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v27 = PoolWithTag;
  LODWORD(v33) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, (struct _ERESOURCE *)a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
  {
    if ( NtfsStatusDebugFlags )
    {
      v7 = 2758364LL;
      goto LABEL_4;
    }
    goto LABEL_37;
  }
  *(_QWORD *)P = 0LL;
  P[2] = 0;
  v24 = 12;
  v25 = P;
  Records = NtOfsReadRecords(
              a1,
              v5,
              (__int64)&v34,
              (__int64)&v24,
              (__int64)DummyCompareValues,
              0LL,
              (unsigned int *)&v33,
              P,
              0x1000u,
              PoolWithTag);
  while ( 2 )
  {
    if ( Records < 0 )
      goto LABEL_37;
    NtfsAcquireExclusiveScbEx(a1, v4, 0);
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    v9 = P;
    v21 = P;
    for ( i = 0; i < (unsigned int)v33; ++i )
    {
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_1683724603_62539911_FeatureDescriptorDetails) && v9[4] != 4 )
      {
        NtOfsDeleteRecords(a1, v5, v10, (__int64)v9);
        if ( NtfsStatusDebugFlags )
        {
          v11 = 2758403LL;
          goto LABEL_13;
        }
        goto LABEL_14;
      }
      v24 = v9[4];
      v25 = (unsigned int *)*((_QWORD *)v9 + 3);
      if ( (int)NtOfsFindRecord(a1, v4, (__int64)&v24, (__int64)v30, (__int64)v22, 0LL) >= 0 )
      {
        v13 = v32;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_323468600_62099290_FeatureDescriptorDetails) && v31 < 0x38 )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords(a1, v5, v14, (__int64)v9);
          NtOfsDeleteRecords(a1, v4, v15, (__int64)&v24);
          if ( NtfsStatusDebugFlags )
          {
            v11 = 2758457LL;
LABEL_13:
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, v11);
          }
LABEL_14:
          v18 = -1073741210;
          v9 = v21;
          goto LABEL_32;
        }
        if ( *v9 != v31 - 48 || memcmp(*((const void **)v9 + 1), (const void *)(v13 + 48), *v9) )
        {
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtOfsDeleteRecords(a1, v5, v14, (__int64)v9);
          NtOfsDeleteRecords(a1, v4, v16, (__int64)&v24);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 2758489LL);
          v18 = -1073741210;
          v9 = v21;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      else
      {
        NtOfsDeleteRecords(a1, v5, v12, (__int64)v9);
      }
LABEL_32:
      v9 += 8;
      v21 = v9;
    }
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
    a1[1] |= 0x40400u;
    NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0, 1);
    NtfsAcquireSharedVcb((__int64)a1, (struct _ERESOURCE *)a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
    {
      LODWORD(v33) = 341;
      Records = NtOfsReadRecords(
                  a1,
                  v5,
                  (__int64)&v34,
                  0LL,
                  (__int64)DummyCompareValues,
                  0LL,
                  (unsigned int *)&v33,
                  P,
                  0x1000u,
                  PoolWithTag);
      continue;
    }
    break;
  }
  if ( NtfsStatusDebugFlags )
  {
    v7 = 2758530LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v7);
  }
LABEL_37:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v34 )
    NtOfsFreeReadContext(v34);
  return v18;
}
