/*
 * XREFs of WPP_SF_D_IPV4_ @ 0x1C015B068
 * Callers:
 *     IppSendError @ 0x1C002A884 (IppSendError.c)
 *     Ipv4pAddressInterface @ 0x1C008DA00 (Ipv4pAddressInterface.c)
 *     Ipv4pInitializeSubInterface @ 0x1C008DDE0 (Ipv4pInitializeSubInterface.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00AA420 (Ipv4pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return pfnWppTraceMessage(a1, 43LL, a3, a2, &v6, 4LL, a5, 4LL, 0LL);
}
