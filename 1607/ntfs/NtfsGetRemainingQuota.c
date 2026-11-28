/*
 * XREFs of NtfsGetRemainingQuota @ 0x1C01ACD90
 * Callers:
 *     NtfsAddAllocation @ 0x1C00E2CC4 (NtfsAddAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x1C00F77F8 (NtfsGatherAllocationInformation.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C01C926C (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C000CA60 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseFcb @ 0x1C000CF30 (NtfsReleaseFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0027304 (NtfsStatusTraceAndDebugInternal.c)
 *     EvaluateCurrentState @ 0x1C003462C (EvaluateCurrentState.c)
 *     TotalUserQuotaCharge @ 0x1C003F734 (TotalUserQuotaCharge.c)
 *     NtOfsFindRecord @ 0x1C00F7F24 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01AC540 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01ACF84 (NtfsInitializeQuotaControlBlock.c)
 *     NtfsMarkQuotaCorrupt @ 0x1C01AD0E0 (NtfsMarkQuotaCorrupt.c)
 */

void __fastcall NtfsGetRemainingQuota(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 v8; // rbx
  __int64 v9; // r15
  void *v10; // r12
  PVOID v11[2]; // [rsp+30h] [rbp-98h] BYREF
  int v12; // [rsp+40h] [rbp-88h] BYREF
  unsigned int *v13; // [rsp+48h] [rbp-80h]
  __int64 v14; // [rsp+50h] [rbp-78h]
  __int64 v15[3]; // [rsp+60h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-50h]
  _BYTE v17[16]; // [rsp+80h] [rbp-48h] BYREF
  unsigned int v18; // [rsp+90h] [rbp-38h]
  __int64 v19; // [rsp+98h] [rbp-30h]
  unsigned int v20; // [rsp+D8h] [rbp+10h] BYREF

  v20 = a2;
  v8 = *(_QWORD *)(a1 + 64);
  v11[1] = (PVOID)v8;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    *a3 = -1LL;
    *a4 = -1LL;
    return;
  }
  Bcb = 0LL;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 136) + 168LL), *(_QWORD *)(v8 + 136), 0);
  v12 = 4;
  v13 = &v20;
  v14 = 0LL;
  if ( (int)NtOfsFindRecord((_DWORD *)a1, *(_QWORD *)(v8 + 136), (__int64)&v12, (__int64)v17, (__int64)v15, a5) >= 0 )
  {
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_3070722362_62693363_FeatureDescriptorDetails) || v18 >= 0x30 )
    {
      v9 = v19;
      v10 = (void *)NtfsInitializeQuotaControlBlock(v8, v20);
      v11[0] = v10;
      if ( (unsigned __int64)TotalUserQuotaCharge((struct _FAST_MUTEX *)v8, v9, (__int64)v10) < *(_QWORD *)(v9 + 32) )
        *a3 = *(_QWORD *)(v9 + 32) - TotalUserQuotaCharge((struct _FAST_MUTEX *)v8, v9, (__int64)v10);
      else
        *a3 = 0LL;
      NtfsDereferenceQuotaControlBlock(v8, v11, 0);
      *a4 = *(_QWORD *)(v9 + 32);
      goto LABEL_12;
    }
    NtfsMarkQuotaCorrupt(a1, v8);
  }
  *a3 = 0LL;
  *a4 = 0LL;
LABEL_12:
  if ( Bcb )
    CcUnpinData(Bcb);
  NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v8 + 136) + 168LL));
}
