/*
 * XREFs of WPP_SF_D_IPV4_ @ 0x1C0193A2C
 * Callers:
 *     Ipv4pAddressInterface @ 0x1C0006800 (Ipv4pAddressInterface.c)
 *     Ipv4pInitializeSubInterface @ 0x1C0006D30 (Ipv4pInitializeSubInterface.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00B8000 (Ipv4pAddLinkLayerSuffixAddresses.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_D_IPV4_(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, __int64 a5)
{
  int v6; // [rsp+78h] [rbp+20h] BYREF

  v6 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, int *, __int64, __int64, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_9a6da94322a835d924aa52116a8598f0_Traceguids,
           a2,
           &v6,
           4LL,
           a5,
           4LL,
           0LL);
}
