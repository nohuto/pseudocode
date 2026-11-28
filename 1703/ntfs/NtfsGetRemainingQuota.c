/*
 * XREFs of NtfsGetRemainingQuota @ 0x1C01CB1FC
 * Callers:
 *     NtfsAddAllocation @ 0x1C00DFC48 (NtfsAddAllocation.c)
 *     NtfsGatherAllocationInformation @ 0x1C00EA6AC (NtfsGatherAllocationInformation.c)
 *     TxfCheckQuotaForTopsAllocation @ 0x1C01E4C40 (TxfCheckQuotaForTopsAllocation.c)
 * Callees:
 *     NtfsReleaseFcb @ 0x1C000AEC0 (NtfsReleaseFcb.c)
 *     NtfsAcquireSharedFcb @ 0x1C000B5C0 (NtfsAcquireSharedFcb.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0029E0C (NtfsStatusTraceAndDebugInternal.c)
 *     TotalUserQuotaCharge @ 0x1C0042734 (TotalUserQuotaCharge.c)
 *     NtOfsFindRecord @ 0x1C00E8264 (NtOfsFindRecord.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x1C01CAAE4 (NtfsDereferenceQuotaControlBlock.c)
 *     NtfsInitializeQuotaControlBlock @ 0x1C01CB3CC (NtfsInitializeQuotaControlBlock.c)
 */

void __fastcall NtfsGetRemainingQuota(__int64 a1, unsigned int a2, _QWORD *a3, _QWORD *a4, __int64 a5)
{
  __int64 *v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r15
  void *v11; // r12
  PVOID v12[2]; // [rsp+30h] [rbp-98h] BYREF
  int v13; // [rsp+40h] [rbp-88h] BYREF
  unsigned int *v14; // [rsp+48h] [rbp-80h]
  __int64 v15; // [rsp+50h] [rbp-78h]
  __int64 v16[3]; // [rsp+60h] [rbp-68h] BYREF
  PVOID Bcb; // [rsp+78h] [rbp-50h]
  _BYTE v18[24]; // [rsp+80h] [rbp-48h] BYREF
  __int64 v19; // [rsp+98h] [rbp-30h]
  unsigned int v20; // [rsp+D8h] [rbp+10h] BYREF

  v20 = a2;
  v8 = *(__int64 **)(a1 + 64);
  v12[1] = v8;
  if ( (*(_DWORD *)(a1 + 396) & 0x80008) != 0 )
  {
    *a3 = -1LL;
    *a4 = -1LL;
  }
  else
  {
    Bcb = 0LL;
    NtfsAcquireSharedFcb(a1, *(_QWORD *)(v8[17] + 168), v8[17], 0);
    v13 = 4;
    v14 = &v20;
    v15 = 0LL;
    if ( (int)NtOfsFindRecord(a1, v8[17], (__int64)&v13, (__int64)v18, (__int64)v16, a5) >= 0 )
    {
      v10 = v19;
      v11 = (void *)NtfsInitializeQuotaControlBlock(v8, v20);
      v12[0] = v11;
      if ( (unsigned __int64)TotalUserQuotaCharge((__int64)v8, v10, (__int64)v11) < *(_QWORD *)(v10 + 32) )
        *a3 = *(_QWORD *)(v10 + 32) - TotalUserQuotaCharge((__int64)v8, v10, (__int64)v11);
      else
        *a3 = 0LL;
      NtfsDereferenceQuotaControlBlock((__int64)v8, v12, 0);
      *a4 = *(_QWORD *)(v10 + 32);
    }
    else
    {
      *a3 = 0LL;
      *a4 = 0LL;
    }
    if ( Bcb )
      CcUnpinData(Bcb);
    NtfsReleaseFcb(a1, *(_QWORD *)(v8[17] + 168), v9);
  }
}
