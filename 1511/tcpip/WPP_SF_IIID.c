/*
 * XREFs of WPP_SF_IIID @ 0x1C0157028
 * Callers:
 *     IpNlpQueryPathInfomation @ 0x1C0028510 (IpNlpQueryPathInfomation.c)
 *     Ipv6EnumerateAllPaths @ 0x1C0065920 (Ipv6EnumerateAllPaths.c)
 *     Ipv4EnumerateAllPaths @ 0x1C0071290 (Ipv4EnumerateAllPaths.c)
 *     IppFillPathBandwidthInformation @ 0x1C00B4DFC (IppFillPathBandwidthInformation.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WPP_SF_IIID(__int64 a1)
{
  return ((__int64 (__fastcall *)(__int64, __int64, void *))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_c1a4435cf47ef4955a1d6d3eafdb051c_Traceguids);
}
