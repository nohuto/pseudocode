/*
 * XREFs of IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x1C018B98C
 * Callers:
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C022C450 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAleCopySecurityRealmIdFromEndpoint @ 0x1C0142A48 (WfpAleCopySecurityRealmIdFromEndpoint.c)
 *     IPSecAreBlobsEqual @ 0x1C018B344 (IPSecAreBlobsEqual.c)
 *     IPSecSetAleIPSecInboundSecurityState @ 0x1C018B848 (IPSecSetAleIPSecInboundSecurityState.c)
 *     WPP_SF_SSD @ 0x1C018BB6C (WPP_SF_SSD.c)
 *     WfpBytesToString @ 0x1C01B41E8 (WfpBytesToString.c)
 *     IPSecGetSaFromInboundContext @ 0x1C02351B4 (IPSecGetSaFromInboundContext.c)
 *     IPSecSetInboundContextTransportVerified @ 0x1C0235330 (IPSecSetInboundContextTransportVerified.c)
 *     IsTrafficMatchV4 @ 0x1C023C0F0 (IsTrafficMatchV4.c)
 *     IsTrafficMatchV6 @ 0x1C023C4B0 (IsTrafficMatchV6.c)
 */

__int64 __fastcall IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  _DWORD *v7; // rdx
  __int64 SaFromInboundContext; // rdi
  __int64 v9; // rcx
  int matched; // eax
  PDEVICE_OBJECT v11; // rcx
  int v12; // r8d
  __int64 v13; // rdx
  const void *v15; // [rsp+30h] [rbp-99h] BYREF
  PVOID v16; // [rsp+38h] [rbp-91h] BYREF
  _BYTE v17[80]; // [rsp+40h] [rbp-89h] BYREF
  _BYTE v18[80]; // [rsp+90h] [rbp-39h] BYREF

  LODWORD(v15) = 0;
  v16 = 0LL;
  SaFromInboundContext = IPSecGetSaFromInboundContext(a4);
  v9 = SaFromInboundContext + 1008;
  if ( *v7 == 4 )
    matched = IsTrafficMatchV4(v9, (_DWORD)v7, 0, 1, 0, 0LL);
  else
    matched = IsTrafficMatchV6(v9, v7, 0LL);
  if ( matched )
  {
    if ( WfpAleCopySecurityRealmIdFromEndpoint(a2, (__int64)&v15) )
      return WfpNamedPoolFree(0x52537049u, &v16);
    if ( (unsigned int)IPSecAreBlobsEqual(&v15, SaFromInboundContext + 352) )
    {
      IPSecSetAleIPSecInboundSecurityState(a4, 0LL, a3, a2);
      IPSecSetInboundContextTransportVerified(a4);
      return WfpNamedPoolFree(0x52537049u, &v16);
    }
    memset(v18, 0, 0x42uLL);
    memset(v17, 0, 0x42uLL);
    LODWORD(v13) = (_DWORD)v16;
    if ( v16 )
      WfpBytesToString((unsigned int)v15, v16, v18);
    if ( SaFromInboundContext != -352 )
    {
      v13 = *(_QWORD *)(SaFromInboundContext + 360);
      if ( v13 )
        WfpBytesToString(*(unsigned int *)(SaFromInboundContext + 352), v13, v17);
    }
    v11 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_SSD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v13,
        v12,
        (unsigned int)v18,
        (__int64)v17,
        *(_DWORD *)(SaFromInboundContext + 216));
    }
  }
  WfpReportSysErrorAsNtStatus(
    (__int64)v11,
    (int)"IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId",
    -1070202877);
  return WfpNamedPoolFree(0x52537049u, &v16);
}
