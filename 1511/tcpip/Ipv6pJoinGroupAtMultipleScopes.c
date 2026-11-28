/*
 * XREFs of Ipv6pJoinGroupAtMultipleScopes @ 0x1C008ED88
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C008D480 (Ipv6pAddressInterface.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0087650 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0175A88 (Ipv6pLeaveGroupAtMultipleScopes.c)
 */

__int64 __fastcall Ipv6pJoinGroupAtMultipleScopes(_DWORD *a1)
{
  int v2; // ebx
  __int64 v3; // rdx
  int v4; // edi
  __int64 v6; // [rsp+20h] [rbp-48h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF
  int v8[4]; // [rsp+40h] [rbp-28h] BYREF

  *(IN6_ADDR *)v8 = in6addr_allnodesonlink;
  RtlAcquireWriteLock((__int64)(a1 + 94), &LockHandle);
  v2 = 1;
  while ( 1 )
  {
    BYTE1(v8[0]) = v2 | BYTE1(v8[0]) & 0xF0;
    v4 = IppFindOrCreateLocalMulticastAddressUnderLock((__int64)v8, a1, 0LL, &v6);
    if ( v4 < 0 )
      break;
    if ( ++v2 > 2 )
      goto LABEL_4;
  }
  if ( v2 > 1 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v3, (unsigned int)(v2 - 1));
LABEL_4:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v4;
}
