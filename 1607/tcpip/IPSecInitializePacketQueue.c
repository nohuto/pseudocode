/*
 * XREFs of IPSecInitializePacketQueue @ 0x1C0178934
 * Callers:
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0176630 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     LwAllocQueue @ 0x1C0140A50 (LwAllocQueue.c)
 *     LwInitializeQueueEx @ 0x1C0140BB0 (LwInitializeQueueEx.c)
 */

__int64 __fastcall IPSecInitializePacketQueue(__int64 a1)
{
  __int64 v2; // rbx
  int v3; // eax
  __int64 v4; // rcx

  v2 = 0LL;
  v3 = LwAllocQueue((_QWORD *)(a1 + 8));
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  v3 = LwInitializeQueueEx(gIPSec, *(KSPIN_LOCK **)(a1 + 8), (KSPIN_LOCK)IPsecPacketQueueWorkerV4, 1, 128, 1);
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  v3 = LwAllocQueue((_QWORD *)(a1 + 16));
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  v3 = LwInitializeQueueEx(gIPSec, *(KSPIN_LOCK **)(a1 + 16), (KSPIN_LOCK)IPsecPacketQueueWorkerV6, 1, 128, 1);
  if ( v3 )
    return WfpReportSysErrorAsNtStatus(v4, (int)"WFP_ERROR_NONE", v3);
  *(_DWORD *)a1 = 1;
  return v2;
}
