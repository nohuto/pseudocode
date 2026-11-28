/*
 * XREFs of WPP_SF_sD @ 0x1C016490C
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0036B88 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C003D140 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpUpdateConnectionContext @ 0x1C003F580 (WfpUpdateConnectionContext.c)
 *     WfpAlepAuthorizeReceive @ 0x1C0079DE0 (WfpAlepAuthorizeReceive.c)
 *     IppProcessDeliverList @ 0x1C007CF70 (IppProcessDeliverList.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpReportSysErrorAsWinError @ 0x1C00AB4E4 (WfpReportSysErrorAsWinError.c)
 *     IppStartNlp @ 0x1C00AE760 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00AEB10 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C00AEBB0 (IppStartNsip.c)
 *     IpAttachNlClient @ 0x1C00B6C60 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C00B6E18 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C00B6EF0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00B7050 (Ipv6AttachFlProvider.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IppStopModules @ 0x1C02211E4 (IppStopModules.c)
 *     NlStartup @ 0x1C02469A0 (NlStartup.c)
 *     IppStartModules @ 0x1C0246F60 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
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
