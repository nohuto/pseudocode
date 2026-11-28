/*
 * XREFs of IppGarbageCollectLoopbackAddressSet @ 0x1C0169CFC
 * Callers:
 *     IppUnAddressInterfaceUnderLock @ 0x1C00B70B4 (IppUnAddressInterfaceUnderLock.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C004C954 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IppRemoveLocalEphemeralAddressUnderLock @ 0x1C016A0EC (IppRemoveLocalEphemeralAddressUnderLock.c)
 */

void __fastcall IppGarbageCollectLoopbackAddressSet(__int64 a1)
{
  __int64 v1; // rbx
  char *v2; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF
  _BYTE v4[32]; // [rsp+38h] [rbp-30h] BYREF

  v1 = a1 + 1664;
  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(a1 + 1664), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  memset(v4, 0, sizeof(v4));
  while ( 1 )
  {
    v2 = IppEnumerateAdaptiveTableEntry((_QWORD *)(v1 + 16), (__int64)v4);
    if ( !v2 )
      break;
    IppRemoveLocalEphemeralAddressUnderLock(v2 - 72);
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
}
