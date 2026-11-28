/*
 * XREFs of WPP_SF_sD @ 0x1C014D848
 * Callers:
 *     WfpAleAcquireTokenInformationFromToken @ 0x1C00046B0 (WfpAleAcquireTokenInformationFromToken.c)
 *     WfpAlepAuthorizeReceive @ 0x1C000DD40 (WfpAlepAuthorizeReceive.c)
 *     WfpUpdateConnectionContext @ 0x1C00155B0 (WfpUpdateConnectionContext.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C001B41C (WfpAleFindPeerInformationForPeerName.c)
 *     IppProcessDeliverList @ 0x1C003DAC0 (IppProcessDeliverList.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     IppCreateCompartment @ 0x1C00940D8 (IppCreateCompartment.c)
 *     IpAttachNlClient @ 0x1C009C7D0 (IpAttachNlClient.c)
 *     IppRegisterNlClientReceiver @ 0x1C009C984 (IppRegisterNlClientReceiver.c)
 *     Ipv4AttachFlProvider @ 0x1C00A59B0 (Ipv4AttachFlProvider.c)
 *     Ipv6AttachFlProvider @ 0x1C00A5B00 (Ipv6AttachFlProvider.c)
 *     IppStartNlp @ 0x1C00A8BE0 (IppStartNlp.c)
 *     IppStartFlc @ 0x1C00A8C40 (IppStartFlc.c)
 *     IppStartNsip @ 0x1C00AD570 (IppStartNsip.c)
 *     WfpReportErrorIPSec @ 0x1C014D948 (WfpReportErrorIPSec.c)
 *     WfpReportSysErrorAsWinError @ 0x1C014D9DC (WfpReportSysErrorAsWinError.c)
 *     IppRemoveCompartment @ 0x1C015CBB0 (IppRemoveCompartment.c)
 *     IppStopModules @ 0x1C01E7674 (IppStopModules.c)
 *     IppStartModules @ 0x1C020C068 (IppStartModules.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_sD(__int64 a1, unsigned __int16 a2, __int64 a3, const char *a4, ...)
{
  __int64 v5; // r10
  __int64 v6; // r10
  const char *v7; // rcx
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  if ( a4 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( a4[v5] );
    v6 = v5 + 1;
  }
  else
  {
    v6 = 5LL;
  }
  v7 = "NULL";
  if ( a4 )
    v7 = a4;
  return pfnWppTraceMessage(a1, 43LL, a3, a2, v7, v6, va, 4LL, 0LL);
}
