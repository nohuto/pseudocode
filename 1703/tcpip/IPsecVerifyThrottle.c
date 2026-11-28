/*
 * XREFs of IPsecVerifyThrottle @ 0x1C0215EC4
 * Callers:
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0213854 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C007AC98 (WfpGetTickCount.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 */

__int64 __fastcall IPsecVerifyThrottle(__int64 a1)
{
  __int64 v1; // rdi
  __int64 v3; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 896) && *(int *)(a1 + 464) < 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 456), &LockHandle);
    if ( *(int *)(a1 + 464) < 0 )
    {
      if ( (unsigned int)((WfpGetTickCount() - **(_QWORD **)(a1 + 896)) / 0x3E8) < 2 )
        v1 = WfpReportAppErrorAsNtStatus(v3, (int)"IPsecVerifyThrottle", -1070202871);
      else
        *(_DWORD *)(a1 + 464) &= ~0x80000000;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( v1 )
      WfpReportErrorIPSec(v1, "IPsecVerifyThrottle");
  }
  return v1;
}
