/*
 * XREFs of Ipv6pJoinGroupAtMultipleScopes @ 0x1C0005740
 * Callers:
 *     Ipv6pAddressInterface @ 0x1C0006450 (Ipv6pAddressInterface.c)
 * Callees:
 *     Ipv6pLeaveGroupAtMultipleScopes @ 0x1C0001128 (Ipv6pLeaveGroupAtMultipleScopes.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pJoinGroupAtMultipleScopes(__int64 a1)
{
  __int64 v1; // rbx
  int v3; // ebx
  __int64 v4; // rdx
  int v5; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+28h] [rbp-40h] BYREF
  IN6_ADDR Buf2; // [rsp+40h] [rbp-28h] BYREF

  v1 = a1 + 384;
  Buf2 = in6addr_allnodesonlink;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v1 + 8) )
    ;
  v3 = 1;
  while ( 1 )
  {
    Buf2.u.Byte[1] = v3 | Buf2.u.Byte[1] & 0xF0;
    v5 = IppFindOrCreateLocalMulticastAddressUnderLock(&Buf2);
    if ( v5 < 0 )
      break;
    if ( ++v3 > 2 )
      goto LABEL_6;
  }
  if ( v3 > 1 )
    Ipv6pLeaveGroupAtMultipleScopes(a1, v4, v3 - 1);
LABEL_6:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return (unsigned int)v5;
}
