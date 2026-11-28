/*
 * XREFs of NtfsVerifyOwnerIndex @ 0x1C01B2DB8
 * Callers:
 *     NtfsRepairQuotaIndex @ 0x1C01B1990 (NtfsRepairQuotaIndex.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     memcmp @ 0x1C0028D90 (memcmp.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00ED758 (NtOfsReadRecords.c)
 */

__int64 __fastcall NtfsVerifyOwnerIndex(_DWORD *a1, __int64 a2)
{
  unsigned int v4; // esi
  __int64 v5; // r13
  __int64 v6; // r15
  char *PoolWithTag; // r12
  int v8; // r8d
  int i; // eax
  unsigned int *v10; // rbx
  __int64 v11; // r8
  __int64 v12; // r8
  unsigned int *P; // [rsp+58h] [rbp-D0h]
  unsigned int v15; // [rsp+60h] [rbp-C8h]
  unsigned int v16; // [rsp+64h] [rbp-C4h]
  unsigned int *v17; // [rsp+68h] [rbp-C0h]
  int v18; // [rsp+78h] [rbp-B0h] BYREF
  unsigned int *v19; // [rsp+80h] [rbp-A8h]
  __int64 v20; // [rsp+88h] [rbp-A0h]
  __int64 v21; // [rsp+98h] [rbp-90h]
  __int64 v22[3]; // [rsp+A0h] [rbp-88h] BYREF
  PVOID Bcb; // [rsp+B8h] [rbp-70h]
  char *v24; // [rsp+C0h] [rbp-68h]
  char v25[16]; // [rsp+C8h] [rbp-60h] BYREF
  int v26; // [rsp+D8h] [rbp-50h]
  __int64 v27; // [rsp+E0h] [rbp-48h]
  __int64 v28; // [rsp+140h] [rbp+18h] BYREF
  _QWORD *v29; // [rsp+148h] [rbp+20h] BYREF

  v4 = 0;
  v16 = 0;
  v5 = *(_QWORD *)(a2 + 136);
  v21 = v5;
  v6 = *(_QWORD *)(a2 + 144);
  v29 = 0LL;
  v20 = 0LL;
  Bcb = 0LL;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v24 = PoolWithTag;
  LODWORD(v28) = 341;
  P = (unsigned int *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x2AA0uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    *(_QWORD *)P = 0LL;
    P[2] = 0;
    v18 = 12;
    v19 = P;
    for ( i = NtOfsReadRecords(
                a1,
                v6,
                (__int64)&v29,
                (__int64)&v18,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v28,
                P,
                0x1000u,
                PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v6,
                (__int64)&v29,
                0LL,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v28,
                P,
                0x1000u,
                PoolWithTag) )
    {
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v6, 0);
      v10 = P;
      v17 = P;
      v15 = 0;
      while ( v4 < (unsigned int)v28 )
      {
        v18 = v10[4];
        v19 = (unsigned int *)*((_QWORD *)v10 + 3);
        if ( (int)NtOfsFindRecord((__int64)a1, v5, (__int64)&v18, (__int64)v25, (__int64)v22, 0LL) >= 0 )
        {
          if ( *v10 != v26 - 48 || memcmp(*((const void **)v10 + 1), (const void *)(v27 + 48), *v10) )
          {
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtOfsDeleteRecords((__int64)a1, v6, v11, (int)v10);
            NtOfsDeleteRecords((__int64)a1, v5, v12, (int)&v18);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, -1073741210, 2758290);
            v16 = -1073741210;
            v10 = v17;
            v4 = v15;
          }
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
        }
        else
        {
          NtOfsDeleteRecords((__int64)a1, v6, v11, (int)v10);
        }
        v15 = ++v4;
        v10 += 8;
        v17 = v10;
      }
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v6 + 168));
      v4 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          break;
        v8 = 2758331;
        goto LABEL_4;
      }
      LODWORD(v28) = 341;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v8 = 2758194;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741202, v8);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v29 )
    NtOfsFreeReadContext(v29);
  return v16;
}
