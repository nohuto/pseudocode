/*
 * XREFs of IPSecInitializePacketBatchQueue @ 0x1C018A4E0
 * Callers:
 *     IPSecInsertPacketToPacketBatchQueue @ 0x1C018A73C (IPSecInsertPacketToPacketBatchQueue.c)
 * Callees:
 *     WfpPoolAllocNonPaged @ 0x1C001338C (WfpPoolAllocNonPaged.c)
 *     WfpPoolFree @ 0x1C00135E8 (WfpPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     LwAllocQueue @ 0x1C0149254 (LwAllocQueue.c)
 *     LwInitializeQueueEx @ 0x1C01493DC (LwInitializeQueueEx.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecInsertPacketBatchingQueueToPerProcList @ 0x1C0187F4C (IPsecInsertPacketBatchingQueueToPerProcList.c)
 *     IPSecIsSaOutbound @ 0x1C022A288 (IPSecIsSaOutbound.c)
 */

__int64 __fastcall IPSecInitializePacketBatchQueue(__int64 a1, __int64 a2, __int64 a3)
{
  ULONG MaximumProcessorCount; // eax
  int v7; // r12d
  ULONG v8; // ebp
  __int64 v9; // rdi
  char *v10; // rbx
  int v11; // eax
  __int64 v12; // rcx
  signed __int32 v13; // eax
  ULONG ProcIndex; // et2
  unsigned int v15; // ebp
  _PROCESSOR_NUMBER ProcNumber; // [rsp+40h] [rbp-38h]
  void *v18; // [rsp+98h] [rbp+20h] BYREF

  v18 = 0LL;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v7 = IppMaxBatchSize;
  v8 = MaximumProcessorCount;
  v9 = WfpPoolAllocNonPaged(0x20uLL, 0x71507349u, &v18);
  if ( v9 )
  {
    v10 = (char *)v18;
  }
  else
  {
    v10 = (char *)v18;
    memset(v18, 0, 0x20uLL);
    v11 = LwAllocQueue(v10);
    if ( v11
      || (!(unsigned int)IPSecIsSaOutbound(a1)
        ? (v13 = _InterlockedExchangeAdd(&dword_1C01FABA8, 1u))
        : (v13 = _InterlockedExchangeAdd(&dword_1C01FABAC, 1u)),
          v10 = (char *)v18,
          LOBYTE(ProcNumber.Group) = 1,
          ProcIndex = (v13 + 1) % v8,
          *((_DWORD *)v18 + 2) = ProcIndex,
          v15 = ProcIndex,
          (v11 = LwInitializeQueueEx(gIPSec, *(char **)v10, a2, a3, 2, ProcIndex, 1, v7, ProcNumber)) != 0) )
    {
      v9 = WfpReportSysErrorAsNtStatus(v12, (int)"WFP_ERROR_NONE", v11);
    }
    else
    {
      *((_QWORD *)v10 + 3) = v10 + 16;
      *((_QWORD *)v10 + 2) = v10 + 16;
      IPsecInsertPacketBatchingQueueToPerProcList(v15, (KSPIN_LOCK **)v10 + 2);
      *(_QWORD *)(a1 + 976) = v10;
      v10 = 0LL;
      v18 = 0LL;
    }
  }
  if ( v10 )
    WfpPoolFree(&v18);
  if ( v9 )
    WfpReportErrorIPSec(v9, "IPSecInitializePacketBatchQueue");
  return v9;
}
