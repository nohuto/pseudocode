/*
 * XREFs of WPP_SF_DDd @ 0x1C018ED20
 * Callers:
 *     IppQueryInterfaceProperty @ 0x1C000E144 (IppQueryInterfaceProperty.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     UQoSpValidateProfileAttributes @ 0x1C01612B0 (UQoSpValidateProfileAttributes.c)
 *     IppActiveReferenceWorker @ 0x1C017A370 (IppActiveReferenceWorker.c)
 *     IPSecS2STunnelInboundVerifyPacketOnDetunneling @ 0x1C018B790 (IPSecS2STunnelInboundVerifyPacketOnDetunneling.c)
 *     RssFindOrCreateAdapter @ 0x1C0216E6C (RssFindOrCreateAdapter.c)
 *     RssRefreshPortPresence @ 0x1C0222160 (RssRefreshPortPresence.c)
 *     IPSecLogWfpValue @ 0x1C022D468 (IPSecLogWfpValue.c)
 *     IPSecSACommonHashLookupComparisonCallback @ 0x1C023344C (IPSecSACommonHashLookupComparisonCallback.c)
 *     IPSecPlumbHw @ 0x1C0239290 (IPSecPlumbHw.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_DDd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+88h] [rbp+20h] BYREF
  __int64 v6; // [rsp+90h] [rbp+28h] BYREF
  va_list va; // [rsp+90h] [rbp+28h]
  va_list va1; // [rsp+98h] [rbp+30h] BYREF

  va_start(va1, a4);
  va_start(va, a4);
  v6 = va_arg(va1, _QWORD);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64 *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           va1,
           4LL,
           0LL);
}
