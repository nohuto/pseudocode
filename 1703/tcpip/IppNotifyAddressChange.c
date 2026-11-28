/*
 * XREFs of IppNotifyAddressChange @ 0x1C008B9D8
 * Callers:
 *     IppHandleAddressLifetimeTimeout @ 0x1C004F4F0 (IppHandleAddressLifetimeTimeout.c)
 *     IppDisconnectAddresses @ 0x1C007D2AC (IppDisconnectAddresses.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppUpdateZoneIndices @ 0x1C008ECD0 (IppUpdateZoneIndices.c)
 *     IppDadComplete @ 0x1C0090298 (IppDadComplete.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009171C (IppCommitSetAllLocalAddressParameters.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     IppDadFailed @ 0x1C01693D8 (IppDadFailed.c)
 * Callees:
 *     INETADDR_SETSOCKADDR @ 0x1C000561C (INETADDR_SETSOCKADDR.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C008BAB8 (IppTraceAddressChangeNotificationEvent.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall IppNotifyAddressChange(__int64 a1, int a2, unsigned int a3)
{
  __int64 result; // rax
  __int64 v7; // rdi
  __int64 v8; // r10
  __int64 v9; // [rsp+30h] [rbp-48h] BYREF

  result = *(_QWORD *)(a1 + 8);
  v7 = *(_QWORD *)result;
  if ( *(_DWORD *)(a1 + 104) != 4 )
    result = INETADDR_SETSOCKADDR(
               *(_WORD *)(*(_QWORD *)(v7 + 40) + 28LL),
               (__int64)&v9,
               **(__int128 ***)(a1 + 16),
               *(_DWORD *)(*(_QWORD *)(a1 + 16) + 8LL),
               0);
  if ( (*(_BYTE *)(v7 + 64) & 0x40) != 0 )
  {
    result = (__int64)ExAllocatePoolWithTag((POOL_TYPE)512, 0x38uLL, 0x676E7049u);
    if ( result )
    {
      *(_QWORD *)(result + 16) = a1;
      *(_QWORD *)(result + 8) = IppNotifyAddressChangeAtPassive;
      *(_DWORD *)(result + 24) = a2;
      CarAcquireCacheAwareReference(*(_QWORD *)(a1 + 32), 1);
      NetioInsertWorkQueue(v7 + 80, v8);
      return IppTraceAddressChangeNotificationEvent(a1, a3);
    }
  }
  return result;
}
