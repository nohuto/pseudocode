/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C01CD8E0
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01CC490 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0008024 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C0009D00 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     memcmp @ 0x1C002A140 (memcmp.c)
 *     NtfsAcquireSharedVcb @ 0x1C00B13C8 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00E95C8 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00E9618 (NtOfsReadRecords.c)
 *     NtOfsDeleteRecords @ 0x1C0116C10 (NtOfsDeleteRecords.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(__int64 a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r15
  char *PoolWithTag; // r12
  __int64 v8; // r8
  int i; // eax
  __int64 v10; // r8
  unsigned int *v11; // rbx
  __int64 v12; // r8
  __int64 v13; // r8
  unsigned int *P; // [rsp+58h] [rbp-D0h]
  unsigned int v16; // [rsp+60h] [rbp-C8h]
  unsigned int v17; // [rsp+64h] [rbp-C4h]
  unsigned int *v18; // [rsp+68h] [rbp-C0h]
  int v19; // [rsp+88h] [rbp-A0h] BYREF
  unsigned int *v20; // [rsp+90h] [rbp-98h]
  __int64 v21; // [rsp+98h] [rbp-90h]
  __int64 v22[3]; // [rsp+A8h] [rbp-80h] BYREF
  PVOID Bcb; // [rsp+C0h] [rbp-68h]
  char v24[16]; // [rsp+C8h] [rbp-60h] BYREF
  int v25; // [rsp+D8h] [rbp-50h]
  __int64 v26; // [rsp+E0h] [rbp-48h]
  __int64 v27; // [rsp+140h] [rbp+18h] BYREF
  _QWORD *v28; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v17 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v6 = *(_QWORD *)(a2 + 144);
  v28 = 0LL;
  v21 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  LODWORD(v27) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb(a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    *(_QWORD *)P = 0LL;
    P[2] = 0;
    v19 = 12;
    v20 = P;
    for ( i = NtOfsReadRecords(
                a1,
                v6,
                (__int64)&v28,
                (__int64)&v19,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v27,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v6,
                (__int64)&v28,
                0LL,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v27,
                P,
                0x1000u,
                PoolWithTag) )
    {
      NtfsAcquireExclusiveScbEx(a1, v5, 0);
      NtfsAcquireExclusiveScbEx(a1, v6, 0);
      v11 = P;
      v18 = P;
      v16 = 0;
      while ( v4 < (unsigned int)v27 )
      {
        v19 = v11[4];
        v20 = (unsigned int *)*((_QWORD *)v11 + 3);
        if ( (int)NtOfsFindRecord(a1, v5, (__int64)&v19, (__int64)v24, (__int64)v22, 0LL) >= 0 )
        {
          if ( *v11 != v25 - 48 || memcmp(*((const void **)v11 + 1), (const void *)(v26 + 48), *v11) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtOfsDeleteRecords((_QWORD *)a1, v6, v10, (__int64)v11);
            NtOfsDeleteRecords((_QWORD *)a1, v5, v12, (__int64)&v19);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 0xC0000266, 2758290LL);
            v17 = -1073741210;
            v11 = v18;
            v4 = v16;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords((_QWORD *)a1, v6, v10, (__int64)v11);
        }
        v16 = ++v4;
        v11 += 8;
        v18 = v11;
      }
      NtfsReleaseFcb(a1, *(_QWORD *)(v5 + 168), v10);
      NtfsReleaseFcb(a1, *(_QWORD *)(v6 + 168), v13);
      v4 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
      *(_DWORD *)(a1 + 4) |= 0x40400u;
      NtfsExtendedCompleteRequestInternal(a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb(a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( !NtfsStatusDebugFlags )
          break;
        v8 = 2758331LL;
        goto LABEL_4;
      }
      LODWORD(v27) = 341;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v8 = 2758194LL;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, v8);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2232));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v28 )
    NtOfsFreeReadContext(v28);
  return v17;
}
