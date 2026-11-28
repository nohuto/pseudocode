/*
 * XREFs of Ipv6pJoinGroupAtMultipleScopes @ 0x1C0096F3C
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C009FA80 (Ipv6pAddressInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0183348 (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

__int64 __fastcall Ipv6pJoinGroupAtMultipleScopes(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  int LocalMulticastAddressUnderLock; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF
  int v7[4]; // [rsp+40h] [rbp-28h] BYREF

  *(IN6_ADDR *)v7 = in6addr_allnodesonlink;
  RtlAcquireWriteLock(a1 + 384, &LockHandle);
  v2 = 1;
  while ( 1 )
  {
    BYTE1(v7[0]) = v2 | BYTE1(v7[0]) & 0xF0;
    LocalMulticastAddressUnderLock = IppFindOrCreateLocalMulticastAddressUnderLock((int)v7);
    if ( LocalMulticastAddressUnderLock < 0 )
      break;
    if ( ++v2 > 2 )
      goto LABEL_4;
  }
  if ( v2 > 1 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v3, (unsigned int)(v2 - 1));
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)LocalMulticastAddressUnderLock;
}
