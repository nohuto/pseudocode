/*
 * XREFs of NtfsDeleteUnusedIds @ 0x1C01AFB8C
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01B1990 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C0017338 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00ED758 (NtOfsReadRecords.c)
 *     NtOfsUpdateRecord @ 0x1C01EBDC4 (NtOfsUpdateRecord.c)
 */

void __fastcall NtfsDeleteUnusedIds(__int64 a1, __int64 a2)
{
  int v4; // edi
  __int64 v5; // r13
  __int64 v6; // r12
  char *PoolWithTag; // r14
  ULONG *v8; // r15
  unsigned int *v9; // rdi
  unsigned int v10; // r14d
  __int64 v11; // r15
  __int64 v12; // r8
  __int64 v13; // r8
  int v14; // [rsp+20h] [rbp-B8h]
  char v15; // [rsp+50h] [rbp-88h]
  unsigned int *P; // [rsp+58h] [rbp-80h]
  ULONG v17; // [rsp+60h] [rbp-78h] BYREF
  int *v18; // [rsp+68h] [rbp-70h]
  _QWORD *v19; // [rsp+70h] [rbp-68h] BYREF
  int Records; // [rsp+78h] [rbp-60h]
  unsigned int v21; // [rsp+7Ch] [rbp-5Ch]
  char *v22; // [rsp+80h] [rbp-58h]
  unsigned int *v23; // [rsp+88h] [rbp-50h]
  __int64 v24; // [rsp+90h] [rbp-48h]
  __int64 v25; // [rsp+98h] [rbp-40h]
  int v26; // [rsp+F0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+F8h] [rbp+20h] BYREF

  v4 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v25 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v24 = v6;
  v19 = 0LL;
  v15 = 0;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v22 = PoolWithTag;
  LODWORD(v27) = 68;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  v26 = *(_DWORD *)(a2 + 4632);
  v17 = 4;
  v18 = &v26;
  v8 = &v17;
  while ( v4 >= 0 )
  {
    NtfsAcquireSharedVcb(a1, a2, 1);
    if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
    {
      ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2753494);
      break;
    }
    NtfsAcquireExclusiveScbEx(a1, v5, 0);
    NtfsAcquireExclusiveScbEx(a1, v6, 0);
    KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
    v15 = 1;
    if ( *(_DWORD *)(a2 + 4464) != *(_QWORD *)(a1 + 168) )
    {
      *(_DWORD *)(a2 + 4452) &= 0xFFFFF8FF;
      *(_DWORD *)(a2 + 4452) |= 0x100u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741608, 2753517);
      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2753517LL);
    }
    v9 = P;
    Records = NtOfsReadRecords(
                (_DWORD *)a1,
                v5,
                (__int64)&v19,
                (__int64)v8,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v27,
                P,
                0x1000u,
                PoolWithTag);
    if ( Records < 0 )
      break;
    v23 = P;
    v10 = 0;
    v21 = 0;
    while ( v10 < (unsigned int)v27 )
    {
      v11 = *((_QWORD *)v9 + 3);
      if ( (*(_DWORD *)(v11 + 4) & 4) != 0 )
      {
        if ( RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(a2 + 4472), v9 + 1) || *(_QWORD *)(v11 + 8) )
        {
          *(_DWORD *)(v11 + 4) &= ~4u;
          v9[4] = 48;
          v17 = 4;
          v18 = &v26;
          NtOfsUpdateRecord(a1, v5, v14, 0LL, 0LL);
        }
        else
        {
          v17 = 4;
          v18 = &v26;
          NtOfsDeleteRecords(a1, v5, v12, (int)v9);
          v18 = (int *)(v11 + 48);
          v17 = RtlLengthSid((PSID)(v11 + 48));
          NtOfsDeleteRecords(a1, v6, v13, (int)&v17);
        }
      }
      v21 = ++v10;
      v9 += 8;
      v23 = v9;
    }
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
    v15 = 0;
    *(_DWORD *)(a1 + 4) |= 0x40400u;
    NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
    *(_DWORD *)(a2 + 4632) = **(_DWORD **)&P[8 * (unsigned int)(v27 - 1) + 2];
    v8 = 0LL;
    v4 = Records;
    PoolWithTag = v22;
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( v15 )
  {
    KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
    NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168));
    NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168));
    ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v19 )
    NtOfsFreeReadContext(v19);
}
