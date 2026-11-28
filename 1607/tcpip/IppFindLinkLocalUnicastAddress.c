/*
 * XREFs of IppFindLinkLocalUnicastAddress @ 0x1C00AB2E8
 * Callers:
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00AB100 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv6pRouterSolicitationTimeout @ 0x1C00AD2A0 (Ipv6pRouterSolicitationTimeout.c)
 *     IppRouterAdvertisementTimeout @ 0x1C016A5EC (IppRouterAdvertisementTimeout.c)
 *     Ipv6pGetSolicitationSource @ 0x1C01805E0 (Ipv6pGetSolicitationSource.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01816D0 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     CarAcquireCacheAwareReference @ 0x1C001BC6C (CarAcquireCacheAwareReference.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

char *__fastcall IppFindLinkLocalUnicastAddress(__int64 a1)
{
  char *result; // rax
  char *v3; // r10
  __int64 v4; // r10
  _BYTE v5[32]; // [rsp+20h] [rbp-38h] BYREF

  memset(v5, 0, sizeof(v5));
  while ( 1 )
  {
    result = IppEnumerateAdaptiveTableEntry((_QWORD *)(a1 + 600), (__int64)v5);
    if ( !result )
      break;
    v3 = result - 72;
    if ( (*(_DWORD *)(*((_QWORD *)result - 7) + 8LL) & 0xF0000000) == 0x20000000 && *((int *)v3 + 26) >= 3 )
    {
      CarAcquireCacheAwareReference(*((_QWORD *)v3 + 4), 1);
      return (char *)v4;
    }
  }
  return result;
}
