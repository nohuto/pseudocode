/*
 * XREFs of WPP_SF_sd @ 0x1C0164984
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0036B88 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C003D140 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpUpdateConnectionContext @ 0x1C003F580 (WfpUpdateConnectionContext.c)
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify @ 0x1C009ADF0 (WfpAlepDbgLowboxSetByPolicyLoopbackCalloutClassify.c)
 *     WfpReportSysErrorAsHResult @ 0x1C0164A78 (WfpReportSysErrorAsHResult.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sd(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r8
  __int64 v5; // r8
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( a4[v4] );
    v5 = v4 + 1;
  }
  else
  {
    v5 = 5LL;
  }
  if ( !a4 )
    a4 = "NULL";
  return ((__int64 (__fastcall *)(__int64, __int64, void *, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           &WPP_5eeca227077e35e1eb92957163737b99_Traceguids,
           a2,
           a4,
           v5,
           va,
           4LL,
           0LL);
}
