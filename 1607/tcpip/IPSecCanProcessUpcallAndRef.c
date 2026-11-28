/*
 * XREFs of IPSecCanProcessUpcallAndRef @ 0x1C0211CE8
 * Callers:
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C02120EC (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C02121CC (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C021224C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C021236C (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C0083A68 (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00957B4 (WfpAcquireSpinLock.c)
 */

char IPSecCanProcessUpcallAndRef()
{
  char v0; // bl
  __int64 v1; // rcx
  struct _KLOCK_QUEUE_HANDLE v3; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  WfpAcquireSpinLock(&qword_1C01D0308, &v3);
  if ( byte_1C01D0311 )
  {
    v0 = 1;
    ++dword_1C01D0300;
  }
  WfpReleaseSmallWriteLock(v1, &v3);
  return v0;
}
