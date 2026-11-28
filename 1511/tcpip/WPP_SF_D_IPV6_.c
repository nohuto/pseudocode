/*
 * XREFs of WPP_SF_D_IPV6_ @ 0x1C015B0B4
 * Callers:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     Ipv6pAddressInterface @ 0x1C008D480 (Ipv6pAddressInterface.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00A8540 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv6pInitializeSubInterface @ 0x1C00A9200 (Ipv6pInitializeSubInterface.c)
 *     IppSendRedirect @ 0x1C015E174 (IppSendRedirect.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV6_(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return pfnWppTraceMessage(a1, 43LL, a3, a2, &v6, 4LL, a5, 16LL, 0LL);
}
