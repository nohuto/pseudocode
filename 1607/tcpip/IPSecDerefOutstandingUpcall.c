/*
 * XREFs of IPSecDerefOutstandingUpcall @ 0x1C0211D4C
 * Callers:
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C0211D80 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C0211DD0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0211E30 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C02120A0 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C02120EC (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C02121CC (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C021224C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C021236C (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 */

void IPSecDerefOutstandingUpcall()
{
  __int64 v0; // rcx
  struct _KLOCK_QUEUE_HANDLE v1; // [rsp+20h] [rbp-28h] BYREF

  WfpAcquireSpinLock(&qword_1C01D0308, &v1);
  --dword_1C01D0300;
  WfpReleaseSmallWriteLock(v0, &v1);
}
