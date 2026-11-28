/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C01CA628
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01CC490 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0020E08 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 *     NtOfsUpdateRecord @ 0x1C020D810 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // r13
  __int64 v6; // r12
  char *PoolWithTag; // r14
  ULONG *v8; // r15
  __int64 v9; // rdi
  unsigned int v10; // r14d
  __int64 v11; // r15
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  int v18; // [rsp+20h] [rbp-B8h]
  char v19; // [rsp+50h] [rbp-88h]
  unsigned int *P; // [rsp+58h] [rbp-80h]
  ULONG v21; // [rsp+60h] [rbp-78h] BYREF
  int *v22; // [rsp+68h] [rbp-70h]
  unsigned int v23; // [rsp+70h] [rbp-68h]
  int Records; // [rsp+74h] [rbp-64h]
  _QWORD *v25; // [rsp+78h] [rbp-60h] BYREF
  char *v26; // [rsp+80h] [rbp-58h]
  __int64 v27; // [rsp+88h] [rbp-50h]
  __int64 v28; // [rsp+90h] [rbp-48h]
  __int64 v29; // [rsp+98h] [rbp-40h]
  int v30; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v31; // [rsp+F8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v28 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v29 = v6;
  v25 = 0LL;
  v19 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v26 = PoolWithTag;
  LODWORD(v31) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  v30 = *(_DWORD *)(a2 + 4688);
  v21 = 4;
  v22 = &v30;
  v8 = &v21;
  while ( v4 >= 0 )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 2753494LL);
      break;
    }
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
    v19 = 1;
    if ( *(_DWORD *)(a2 + 4520) != *(_QWORD *)(a1 + 168) )
    {
      *(_DWORD *)(a2 + 4508) &= 0xFFFFF8FF;
      *(_DWORD *)(a2 + 4508) |= 0x100u;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000D8, 2753517LL);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753517LL);
    }
    v9 = (__int64)P;
    Records = NtOfsReadRecords(
                a1,
                v5,
                (__int64)&v25,
                (__int64)v8,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v31,
                P,
                0x1000u,
                PoolWithTag);
    if ( Records < 0 )
      break;
    v27 = (__int64)P;
    v10 = 0;
    v23 = 0;
    while ( v10 < (unsigned int)v31 )
    {
      v11 = *(_QWORD *)(v9 + 24);
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4528), (PVOID)(v9 + 4)) || *(_QWORD *)(v11 + 8) )
        {
          *(_DWORD *)(v11 + 4) &= ~4u;
          *(_DWORD *)(v9 + 16) = 48;
          v21 = 4;
          v22 = &v30;
          NtOfsUpdateRecord(a1, v5, v18, 0LL, 0LL);
        }
        else
        {
          v21 = 4;
          v22 = &v30;
          NtOfsDeleteRecords((_QWORD *)a1, v5, v12, v9);
          v22 = (int *)(v11 + 48);
          v21 = RtlLengthSid((PSID)(v11 + 48));
          NtOfsDeleteRecords((_QWORD *)a1, v6, v13, (__int64)&v21);
        }
      }
      v23 = ++v10;
      v9 += 32LL;
      v27 = v9;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v14);
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168), v15);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
    v19 = 0;
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
    *(_DWORD *)(a2 + 4688) = **(_DWORD **)&P[8 * (unsigned int)(v31 - 1) + 2];
    v8 = 0LL;
    v4 = Records;
    PoolWithTag = v26;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( v19 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4632));
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v16);
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168), v17);
    ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v25 )
    NtOfsFreeReadContext(v25);
}
