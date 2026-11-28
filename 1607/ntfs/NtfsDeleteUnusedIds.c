/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C01AC04C
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01AE0C0 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C00024C8 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D780 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0010AB8 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     NtfsAcquireSharedVcb @ 0x1C00ABADC (NtfsAcquireSharedVcb.c)
 *     NtOfsDeleteRecords @ 0x1C010BA48 (NtOfsDeleteRecords.c)
 *     NtOfsFreeReadContext @ 0x1C010C9F0 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C010CA38 (NtOfsReadRecords.c)
 *     NtOfsUpdateRecord @ 0x1C0202158 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r14
  __int64 v6; // r13
  char *PoolWithTag; // r12
  ULONG *v8; // r15
  __int64 v9; // rbx
  unsigned int v10; // r12d
  __int64 v11; // r15
  __int64 v12; // r8
  ULONG *v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  int v16; // [rsp+20h] [rbp-B8h]
  char v17; // [rsp+50h] [rbp-88h]
  unsigned int *P; // [rsp+58h] [rbp-80h]
  ULONG v19; // [rsp+60h] [rbp-78h] BYREF
  int *v20; // [rsp+68h] [rbp-70h]
  unsigned int v21; // [rsp+70h] [rbp-68h]
  int Records; // [rsp+74h] [rbp-64h]
  _QWORD *v23; // [rsp+78h] [rbp-60h] BYREF
  char *v24; // [rsp+80h] [rbp-58h]
  __int64 v25; // [rsp+88h] [rbp-50h]
  __int64 v26; // [rsp+90h] [rbp-48h]
  __int64 v27; // [rsp+98h] [rbp-40h]
  int v28; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v29; // [rsp+F8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v26 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v27 = v6;
  v23 = 0LL;
  v17 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v24 = PoolWithTag;
  LODWORD(v29) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  v28 = *(_DWORD *)(a2 + 4640);
  v19 = 4;
  v20 = &v28;
  v8 = &v19;
LABEL_2:
  if ( v4 >= 0 )
  {
    NtfsAcquireSharedVcb(a1, (struct _ERESOURCE *)a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2753508LL);
      goto LABEL_27;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v5, 0);
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v6, 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
    v17 = 1;
    if ( *(_DWORD *)(a2 + 4472) != *(_QWORD *)(a1 + 168) )
    {
      *(_DWORD *)(a2 + 4460) &= 0xFFFFF8FF;
      *(_DWORD *)(a2 + 4460) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2753531LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753531LL);
    }
    v9 = (__int64)P;
    Records = NtOfsReadRecords(
                (_DWORD *)a1,
                v5,
                (__int64)&v23,
                (__int64)v8,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v29,
                P,
                0x1000u,
                PoolWithTag);
    if ( Records >= 0 )
    {
      v25 = (__int64)P;
      v10 = 0;
      v21 = 0;
      while ( 1 )
      {
        if ( v10 >= (unsigned int)v29 )
        {
          KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
          NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
          NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
          ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
          v17 = 0;
          *(_DWORD *)(a1 + 4) |= 0x40400u;
          NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0, 1);
          *(_DWORD *)(a2 + 4640) = **(_DWORD **)&P[8 * (unsigned int)(v29 - 1) + 2];
          v8 = 0LL;
          v4 = Records;
          PoolWithTag = v24;
          goto LABEL_2;
        }
        v11 = *(_QWORD *)(v9 + 24);
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_323468600_62099290_FeatureDescriptorDetails)
          && *(_DWORD *)(v9 + 16) < 0x38u )
        {
          break;
        }
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_915565883_63437459_FeatureDescriptorDetails)
          && RtlLengthSid((PSID)(v11 + 48)) + 48 > *(_DWORD *)(v9 + 16) )
        {
          break;
        }
        if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
        {
          if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4480), (PVOID)(v9 + 4)) || *(_QWORD *)(v11 + 8) )
          {
            *(_DWORD *)(v11 + 4) &= ~4u;
            *(_DWORD *)(v9 + 16) = 48;
            v19 = 4;
            v20 = &v28;
            NtOfsUpdateRecord(a1, v5, v16, 0LL, 0LL);
            goto LABEL_25;
          }
          v19 = 4;
          v20 = &v28;
          NtOfsDeleteRecords((_QWORD *)a1, v5, v15, v9);
          v20 = (int *)(v11 + 48);
          v19 = RtlLengthSid((PSID)(v11 + 48));
          v13 = &v19;
          v14 = v6;
          goto LABEL_16;
        }
LABEL_25:
        v21 = ++v10;
        v9 += 32LL;
        v25 = v9;
      }
      v13 = (ULONG *)v9;
      v14 = v5;
LABEL_16:
      NtOfsDeleteRecords((_QWORD *)a1, v14, v12, (__int64)v13);
      goto LABEL_25;
    }
  }
LABEL_27:
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( v17 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4584));
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2184));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v23 )
    NtOfsFreeReadContext(v23);
}
