/*
 * XREFs of IpSecNLFramedPacketIndication @ 0x1C0175F40
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsSaTunnelMode @ 0x1C01FC750 (IPSecIsSaTunnelMode.c)
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1C01FF6E8 (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C0200420 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02005D8 (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C0209A08 (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecOffloadSendSetupIndication @ 0x1C0209B80 (IPSecOffloadSendSetupIndication.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C020C70C (IPSecNlSendTunnelIcmpError.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C020CCC0 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C020D038 (IPSecGetSaFromOutboundContext.c)
 */

__int64 __fastcall IpSecNLFramedPacketIndication(
        __int64 a1,
        int a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8,
        char a9,
        int a10,
        __int64 a11)
{
  int v11; // r14d
  __int64 SecurityContext; // rcx
  __int64 SaFromOutboundContext; // rax
  __int64 v17; // rcx
  __int64 v18; // rdi
  unsigned int v19; // esi
  __int64 v20; // rcx
  __int64 IPHeaderFromNetBufferList; // rax
  __int64 v22; // r14
  unsigned int v24; // [rsp+60h] [rbp-69h] BYREF
  int v25; // [rsp+68h] [rbp-61h] BYREF
  __int64 v26; // [rsp+6Ch] [rbp-5Dh]
  __int64 v27; // [rsp+74h] [rbp-55h]
  __int64 v28; // [rsp+7Ch] [rbp-4Dh]
  _BYTE v29[16]; // [rsp+88h] [rbp-41h] BYREF
  _BYTE v30[40]; // [rsp+98h] [rbp-31h] BYREF

  v11 = 0;
  v25 = 0;
  v24 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  memset(v30, 0, sizeof(v30));
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
    v18 = SaFromOutboundContext;
    if ( SaFromOutboundContext )
    {
      v11 = IPSecOffloadSendSetupIndication(
              a1,
              SaFromOutboundContext,
              a4,
              a5,
              a6,
              a8,
              a7,
              a2,
              *(_QWORD *)(v17 + 96),
              a10,
              a11);
      if ( v11 >= 0 )
      {
        if ( (unsigned int)IPSecIsSaTunnelMode(v18) )
        {
          IPSecGetSessionInformationFromSa(a4, v18, (unsigned int)&v25, (unsigned int)&v24, (__int64)v29);
          if ( v24 )
          {
            v19 = a8 + IPSecGetOverheadEstimateFromSessionAndHeaderInfo(&v25, v24, v29) + a7;
            if ( v19 + (unsigned int)IPSecGetMaxPacketLengthFromNBL(a1) > a6 )
            {
              if ( a9 )
              {
                IPSecCleanupOutboundPacketState(v20);
                IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(a1, v30, a4);
                v22 = IPHeaderFromNetBufferList;
                if ( IPHeaderFromNetBufferList
                  && a6 > v19
                  && !(unsigned int)IPsecAreTunnelEndpointsSameAsIPHeader(IPHeaderFromNetBufferList, a4, v18) )
                {
                  IPSecNlSendTunnelIcmpError(a1, v22, a4, a6 - v19);
                }
                return (unsigned int)-1073741823;
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v11;
}
