/*
 * XREFs of IPSecCanProcessUpcallAndRef @ 0x1C0200BA8
 * Callers:
 *     IPSecUpcallNotifyClearTextResponse @ 0x1C0200FBC (IPSecUpcallNotifyClearTextResponse.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C020109C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C020111C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C020123C (IPSecUpcallNotifySaOffloaded.c)
 * Callees:
 *     WfpReleaseSmallWriteLock @ 0x1C00A48DC (WfpReleaseSmallWriteLock.c)
 *     WfpAcquireSpinLock @ 0x1C00AAF94 (WfpAcquireSpinLock.c)
 */

char IPSecCanProcessUpcallAndRef()
{
  char v0; // bl
  __int64 v1; // rcx
  struct _KLOCK_QUEUE_HANDLE v3; // [rsp+20h] [rbp-28h] BYREF

  v0 = 0;
  WfpAcquireSpinLock(&qword_1C01BF008, &v3);
  if ( byte_1C01BF011 )
  {
    v0 = 1;
    ++dword_1C01BF000;
  }
  WfpReleaseSmallWriteLock(v1, &v3);
  return v0;
}
