/*
 * XREFs of WPP_SF_sD @ 0x1C015A71C
 * Callers:
 *     IppProcessDeliverList @ 0x1C0003700 (IppProcessDeliverList.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F804 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00121C0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpUpdateConnectionContext @ 0x1C0015564 (WfpUpdateConnectionContext.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpAlepAuthorizeReceive @ 0x1C005B490 (WfpAlepAuthorizeReceive.c)
 *     IppStartNlp @ 0x1C009A5D0 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C009AA10 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C009AAB0 (IppStartNsip.c)
 *     IpAttachNlClient @ 0x1C00A6AE0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C00A6C98 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C00A7AE0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00A7C40 (Ipv6AttachFlProvider.c)
 *     WfpReportErrorIPSec @ 0x1C015A820 (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsWinError @ 0x1C015A8C4 (WfpReportSysErrorAsWinError.c)
 *     IppStopModules @ 0x1C020DF64 (IppStopModules.c)
 *     IppStartModules @ 0x1C0232264 (IppStartModules.c)
 *     NlStartup @ 0x1C0232300 (NlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v4; // r10
  __int64 v5; // r10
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
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, const char *, __int64, char *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           a4,
           v5,
           va,
           4LL,
           0LL);
}
