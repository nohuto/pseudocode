/*
 * XREFs of IPSecDerefOutstandingUpcall @ 0x1C0200C0C
 * Callers:
 *     IPSecProcessAsyncUpcallNotifyClearTextResponse @ 0x1C0200C40 (IPSecProcessAsyncUpcallNotifyClearTextResponse.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C0200C90 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0200CF0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C0200F70 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0200FBC (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C020109C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C020111C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C020123C (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 */

void IPSecDerefOutstandingUpcall()
{
  __int64 v0; // rcx
  struct _KLOCK_QUEUE_HANDLE v1; // [rsp+20h] [rbp-28h] BYREF

  WfpAcquireSpinLock(&qword_1C01BF008, &v1);
  --dword_1C01BF000;
  WfpReleaseSmallWriteLock(v0, &v1);
}
