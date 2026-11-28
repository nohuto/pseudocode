/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C01ABAB4
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C003F55C (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 *     NtfsSaveQuotaFlags @ 0x1C01AE8CC (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01D11F0 (TxfPurgeTxfQuotaReferences.c)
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
  __int64 v13; // rbx
  char v14; // [rsp+50h] [rbp-D8h]
  char *v15; // [rsp+58h] [rbp-D0h]
  unsigned int *P; // [rsp+60h] [rbp-C8h]
  _QWORD *v17; // [rsp+68h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+70h] [rbp-B8h]
  __int64 v19; // [rsp+78h] [rbp-B0h]
  __int64 v20; // [rsp+80h] [rbp-A8h]
  __int64 v21; // [rsp+88h] [rbp-A0h]
  int v22; // [rsp+90h] [rbp-98h] BYREF
  int *v23; // [rsp+98h] [rbp-90h]
  __int64 v24; // [rsp+A0h] [rbp-88h]
  __int64 v25[3]; // [rsp+B0h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  _BYTE v27[88]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v28; // [rsp+140h] [rbp+18h] BYREF
  int v29; // [rsp+148h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v20 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v21 = v5;
  v6 = 0;
  v17 = 0LL;
  v14 = 0;
  v24 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v15 = PoolWithTag;
  LODWORD(v28) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v29 = 256;
    v22 = 4;
    v23 = &v29;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    v14 = 1;
    for ( i = NtOfsReadRecords(
                (_DWORD *)a1,
                v4,
                (__int64)&v17,
                (__int64)&v22,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v28,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                (_DWORD *)a1,
                v4,
                (__int64)&v17,
                (__int64)&v22,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v28,
                P,
                0x1000u,
                v15) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v10 = (__int64)P;
      v19 = (__int64)P;
      v18 = 0;
      while ( v6 < (unsigned int)v28 )
      {
        if ( **(_DWORD **)(v10 + 8) == *(_DWORD *)(a2 + 4648) )
        {
          if ( (unsigned int)v28 <= 1 )
          {
            if ( NtfsStatusDebugFlags )
            {
              v11 = -1073741197;
              v12 = 2758951LL;
              goto LABEL_13;
            }
            goto LABEL_14;
          }
        }
        else
        {
          NtOfsDeleteRecords((_QWORD *)a1, v4, v9, v10);
          if ( (*(_DWORD *)(a2 + 4464) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
            *(_DWORD *)(a2 + 4464) |= 0x400u;
            *(_DWORD *)(a2 + 4460) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
            NtfsSaveQuotaFlags(a1);
          }
          v13 = *(_QWORD *)(v10 + 24);
          if ( !EvaluateCurrentState((_DWORD **)&g_Feature_1807636794_63615428_FeatureDescriptorDetails)
            || *(_DWORD *)(v10 + 16) >= 0x38u && *(_DWORD *)(v10 + 16) >= RtlLengthSid((PSID)(v13 + 48)) + 48 )
          {
            v23 = (int *)(v13 + 48);
            if ( (int)NtOfsFindRecord((_DWORD *)a1, v5, (__int64)&v22, (__int64)v27, (__int64)v25, 0LL) >= 0 )
            {
              NtOfsDeleteRecords((_QWORD *)a1, v5, v9, (__int64)v27);
              if ( Bcb )
              {
                CcUnpinData(Bcb);
                Bcb = 0LL;
              }
            }
          }
        }
        v18 = ++v6;
        v10 += 32LL;
        v19 = v10;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168));
      NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
      v6 = 0;
      v14 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
      NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( NtfsStatusDebugFlags )
        {
          v11 = -1073741202;
          v12 = 2759079LL;
LABEL_13:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
LABEL_14:
        PoolWithTag = v15;
        break;
      }
      if ( v17 )
      {
        NtOfsFreeReadContext(v17);
        v17 = 0LL;
      }
      v29 = 256;
      v23 = &v29;
      LODWORD(v28) = 68;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v4, 0);
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
      v14 = 1;
      PoolWithTag = v15;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2758887LL);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v14 )
  {
    NtfsReleaseFcb(a1, *(_QWORD *)(v4 + 168));
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v17 )
    NtOfsFreeReadContext(v17);
}
