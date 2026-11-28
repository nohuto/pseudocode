/*
 * XREFs of IPSecClearSaOffload @ 0x1C0238BF0
 * Callers:
 *     IPSecOffloadExpireSaIndication @ 0x1C0230DCC (IPSecOffloadExpireSaIndication.c)
 *     IPSecCheckSaForOffloadProcessing @ 0x1C0238B74 (IPSecCheckSaForOffloadProcessing.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0239DC8 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C0239E6C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C023CF30 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C023D650 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPSecDeleteSaOffload @ 0x1C0238DC0 (IPSecDeleteSaOffload.c)
 */

__int64 __fastcall IPSecClearSaOffload(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 496), &LockHandle);
  v4 = IPSecDeleteSaOffload(a1, a2);
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    WfpReportErrorIPSec(v4, "IPSecClearSaOffload");
  return v4;
}
