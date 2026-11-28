/*
 * XREFs of IPSecClearSaOffload @ 0x1C0210654
 * Callers:
 *     IPSecOffloadExpireSaIndication @ 0x1C0209A20 (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C02105DC (IPSecCheckSaForOffloadProcessing.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0211778 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C0211818 (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0214020 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02146D4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaOffload @ 0x1C0210828 (IPSecDeleteSaOffload.c)
 */

__int64 __fastcall IPSecClearSaOffload(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 456), &LockHandle);
  v4 = IPSecDeleteSaOffload(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPSecClearSaOffload");
  return v4;
}
