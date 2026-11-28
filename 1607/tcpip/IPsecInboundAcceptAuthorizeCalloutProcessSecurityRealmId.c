/*
 * XREFs of IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C0177E30
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C0203350 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C013BDB8 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     IPSecAreBlobsEqual @ 0x1C0177908 (IPSecAreBlobsEqual.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C0177CF8 (IPSecSetAleIPSecInboundSecurityState.c)
 *     WPP_SF_SSD @ 0x1C0177FEC (WPP_SF_SSD.c)
 *     WfpBytesToString @ 0x1C01977DC (WfpBytesToString.c)
 *     IPSecGetSaFromInboundContext @ 0x1C020D030 (IPSecGetSaFromInboundContext.c)
 *     IPSecSetInboundContextTransportVerified @ 0x1C020D0E4 (IPSecSetInboundContextTransportVerified.c)
 *     IsTrafficMatchV4 @ 0x1C0213238 (IsTrafficMatchV4.c)
 *     IsTrafficMatchV6 @ 0x1C02135CC (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rdx
  __int64 SaFromInboundContext; // rsi
  __int64 v9; // rcx
  int matched; // eax
  TraceLoggingHProvider v11; // rcx
  unsigned int *v12; // rdi
  int v13; // r8d
  __int64 v14; // rdx
  unsigned int v15; // ebx
  __int64 v16; // rcx
  const void *v18; // [rsp+30h] [rbp-99h] BYREF
  PVOID v19; // [rsp+38h] [rbp-91h] BYREF
  _BYTE v20[80]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v21[80]; // [rsp+90h] [rbp-39h] BYREF

  LODWORD(v18) = 0;
  v19 = 0LL;
  SaFromInboundContext = IPSecGetSaFromInboundContext(a4);
  v9 = SaFromInboundContext + 936;
  if ( *v7 == 4 )
    matched = IsTrafficMatchV4(v9, (_DWORD)v7, 0, 1, 0, 0LL);
  else
    matched = IsTrafficMatchV6(v9, v7, 0LL);
  if ( matched )
  {
    if ( WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v18) )
      return WfpNamedPoolFree(0x52537049u, &v19);
    v12 = (unsigned int *)(SaFromInboundContext + 352);
    if ( (unsigned int)IPSecAreBlobsEqual(&v18, SaFromInboundContext + 352) )
    {
      IPSecSetAleIPSecInboundSecurityState(a4, 0LL, a3, a2);
      IPSecSetInboundContextTransportVerified(a4);
      return WfpNamedPoolFree(0x52537049u, &v19);
    }
    memset(v21, 0, 0x42uLL);
    memset(v20, 0, 0x42uLL);
    LODWORD(v14) = (_DWORD)v19;
    v15 = 16;
    if ( v19 )
    {
      v16 = 16LL;
      if ( (unsigned int)v18 < 0x10 )
        v16 = (unsigned int)v18;
      WfpBytesToString(v16, v19, v21);
    }
    if ( SaFromInboundContext != -352 )
    {
      v14 = *(_QWORD *)(SaFromInboundContext + 360);
      if ( v14 )
      {
        if ( *v12 < 0x10 )
          v15 = *v12;
        WfpBytesToString(v15, v14, v20);
      }
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SSD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v14,
        v13,
        (unsigned int)v21,
        (__int64)v20,
        *(_DWORD *)(SaFromInboundContext + 216));
    }
  }
  WfpReportSysErrorAsNtStatus(
    (__int64)v11,
    (int)"IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId",
    -1070202877);
  return WfpNamedPoolFree(0x52537049u, &v19);
}
