/*
 * XREFs of NtfsDeleteQuotaIndices @ 0x1C01AF624
 * Callers:
 *     NtfsCleanQuotaFileMetadata @ 0x1C003FDE4 (NtfsCleanQuotaFileMetadata.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C000C394 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000D340 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000E4D0 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtOfsDeleteRecords @ 0x1C0092924 (NtOfsDeleteRecords.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A71D4 (NtfsAcquireSharedVcb.c)
 *     NtOfsFindRecord @ 0x1C00B34D4 (NtOfsFindRecord.c)
 *     NtOfsFreeReadContext @ 0x1C00ED710 (NtOfsFreeReadContext.c)
 *     NtOfsReadRecords @ 0x1C00ED758 (NtOfsReadRecords.c)
 *     NtfsSaveQuotaFlags @ 0x1C01B219C (NtfsSaveQuotaFlags.c)
 *     TxfPurgeTxfQuotaReferences @ 0x1C01CB1CC (TxfPurgeTxfQuotaReferences.c)
 */

void __fastcall NtfsDeleteQuotaIndices(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r12
  __int64 v5; // r13
  unsigned int v6; // r15d
  PVOID PoolWithTag; // rbx
  int i; // eax
  __int64 v9; // r8
  _QWORD *v10; // r14
  NTSTATUS v11; // edx
  int v12; // r8d
  char v13; // [rsp+50h] [rbp-D8h]
  _QWORD *v14; // [rsp+58h] [rbp-D0h] BYREF
  PVOID P; // [rsp+60h] [rbp-C8h]
  void *v16; // [rsp+68h] [rbp-C0h]
  unsigned int v17; // [rsp+70h] [rbp-B8h]
  __int64 v18; // [rsp+78h] [rbp-B0h]
  int v19; // [rsp+80h] [rbp-A8h] BYREF
  int *v20; // [rsp+88h] [rbp-A0h]
  __int64 v21; // [rsp+90h] [rbp-98h]
  PVOID v22; // [rsp+A0h] [rbp-88h]
  __int64 v23; // [rsp+A8h] [rbp-80h]
  __int64 v24[3]; // [rsp+B0h] [rbp-78h] BYREF
  PVOID Bcb; // [rsp+C8h] [rbp-60h]
  _BYTE v26[88]; // [rsp+D0h] [rbp-58h] BYREF
  __int64 v27; // [rsp+140h] [rbp+18h] BYREF
  int v28; // [rsp+148h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a2 + 136);
  v18 = v4;
  v5 = *(_QWORD *)(a2 + 144);
  v23 = v5;
  v6 = 0;
  v14 = 0LL;
  v13 = 0;
  v21 = 0LL;
  Bcb = 0LL;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x1000uLL, 0x5146744Eu);
  v16 = PoolWithTag;
  LODWORD(v27) = 68;
  P = ExAllocatePoolWithTag((POOL_TYPE)17, 0x880uLL, 0x5146744Eu);
  NtfsAcquireSharedVcb((__int64)a1, a2, 1);
  if ( (*(_DWORD *)(a2 + 4) & 0x8000823) == 1 )
  {
    v28 = 256;
    v19 = 4;
    v20 = &v28;
    NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
    NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
    v13 = 1;
    for ( i = NtOfsReadRecords(
                a1,
                v4,
                (__int64)&v14,
                (__int64)&v19,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v27,
                (unsigned int *)P,
                0x1000u,
                (char *)PoolWithTag);
          i >= 0;
          i = NtOfsReadRecords(
                a1,
                v4,
                (__int64)&v14,
                (__int64)&v19,
                (__int64)DummyCompareValues,
                0LL,
                (unsigned int *)&v27,
                (unsigned int *)P,
                0x1000u,
                (char *)v16) )
    {
      TxfPurgeTxfQuotaReferences(a2);
      v10 = P;
      v22 = P;
      v17 = 0;
      while ( v6 < (unsigned int)v27 )
      {
        if ( *(_DWORD *)v10[1] == *(_DWORD *)(a2 + 4640) )
        {
          if ( (unsigned int)v27 <= 1 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v11 = -1073741197;
              v12 = 2758715;
              goto LABEL_12;
            }
            goto LABEL_13;
          }
        }
        else
        {
          NtOfsDeleteRecords((__int64)a1, v4, v9, (int)v10);
          if ( (*(_DWORD *)(a2 + 4456) & 0x400) == 0 )
          {
            KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
            *(_DWORD *)(a2 + 4456) |= 0x400u;
            *(_DWORD *)(a2 + 4452) |= 0x1000u;
            KeReleaseGuardedMutex((PKGUARDED_MUTEX)(a2 + 4576));
            NtfsSaveQuotaFlags((int)a1);
          }
          v20 = (int *)(v10[3] + 48LL);
          if ( (int)NtOfsFindRecord((__int64)a1, v5, (__int64)&v19, (__int64)v26, (__int64)v24, 0LL) >= 0 )
          {
            NtOfsDeleteRecords((__int64)a1, v5, v9, (int)v26);
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
          }
        }
        v17 = ++v6;
        v10 += 4;
        v22 = v10;
      }
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
      v6 = 0;
      v13 = 0;
      ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
      a1[1] |= 0x40400u;
      NtfsExtendedCompleteRequestInternal((__int64)a1, 0LL, 0, 0LL, 1);
      NtfsAcquireSharedVcb((__int64)a1, a2, 1);
      if ( (*(_DWORD *)(a2 + 4) & 0x8000823) != 1 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
        {
          v11 = -1073741202;
          v12 = 2758820;
LABEL_12:
          NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
        }
LABEL_13:
        PoolWithTag = v16;
        break;
      }
      if ( v14 )
      {
        NtOfsFreeReadContext(v14);
        v14 = 0LL;
      }
      v28 = 256;
      v20 = &v28;
      LODWORD(v27) = 68;
      NtfsAcquireExclusiveScbEx((__int64)a1, v4, 0);
      NtfsAcquireExclusiveScbEx((__int64)a1, v5, 0);
      v13 = 1;
      PoolWithTag = v16;
    }
  }
  else if ( (_BYTE)NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 2758651);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v13 )
  {
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v4 + 168));
    NtfsReleaseFcb((__int64)a1, *(_QWORD *)(v5 + 168));
  }
  ExReleaseResourceLite((PERESOURCE)(a2 + 2176));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v14 )
    NtOfsFreeReadContext(v14);
}
