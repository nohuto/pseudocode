/*
 * XREFs of IppFindLinkLocalUnicastAddress @ 0x1C009020C
 * Callers:
 *     Ipv6pRouterSolicitationTimeout @ 0x1C008FB7C (Ipv6pRouterSolicitationTimeout.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0090020 (MldpCreateMulticastDiscoveryReport.c)
 *     IppRouterAdvertisementTimeout @ 0x1C016FB1C (IppRouterAdvertisementTimeout.c)
 *     Ipv6pGetSolicitationSource @ 0x1C0185D00 (Ipv6pGetSolicitationSource.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0186DEC (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01877A4 (Ipv6pSendRedirectHelper.c)
 * Callees:
 *     IppEnumerateAdaptiveTableEntry @ 0x1C004C954 (IppEnumerateAdaptiveTableEntry.c)
 *     CarAcquireCacheAwareReference @ 0x1C0076B64 (CarAcquireCacheAwareReference.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
