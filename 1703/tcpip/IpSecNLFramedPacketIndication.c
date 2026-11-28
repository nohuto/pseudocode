/*
 * XREFs of IpSecNLFramedPacketIndication @ 0x1C017BCF4
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02107D8 (IPSecCleanupOutboundPacketState.c)
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1C0213240 (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C021401C (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02141E8 (IPSecGetSessionInformationFromSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C021BDB0 (IPSecIsSaTunnelMode.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C021DC4C (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecOffloadSendSetupIndication @ 0x1C021DDD4 (IPSecOffloadSendSetupIndication.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C0220CE8 (IPSecNlSendTunnelIcmpError.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C02212B0 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C0221658 (IPSecGetSaFromOutboundContext.c)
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
  int v13; // r14d
  __int64 SecurityContext; // rcx
  __int64 SaFromOutboundContext; // rax
  __int64 v17; // rcx
  __int64 v18; // rsi
  unsigned int v19; // edi
  __int64 v20; // rcx
  __int64 IPHeaderFromNetBufferList; // rax
  __int64 v22; // r14
  unsigned int v24; // [rsp+60h] [rbp-69h] BYREF
  _BYTE v25[16]; // [rsp+68h] [rbp-61h] BYREF
  _BYTE v26[32]; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v27[40]; // [rsp+98h] [rbp-31h] BYREF

  v13 = 0;
  memset(v26, 0, sizeof(v26));
  v24 = 0;
  memset(v27, 0, sizeof(v27));
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
    v18 = SaFromOutboundContext;
    if ( SaFromOutboundContext )
    {
      v13 = IPSecOffloadSendSetupIndication(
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
      if ( v13 >= 0 )
      {
        if ( (unsigned int)IPSecIsSaTunnelMode(v18) )
        {
          IPSecGetSessionInformationFromSa(a4, v18, (unsigned int)v26, (unsigned int)&v24, (__int64)v25);
          if ( v24 )
          {
            v19 = a8 + IPSecGetOverheadEstimateFromSessionAndHeaderInfo(v26, v24, v25) + a7;
            if ( v19 + (unsigned int)IPSecGetMaxPacketLengthFromNBL(a1) > a6 )
            {
              if ( a9 )
              {
                IPSecCleanupOutboundPacketState(v20);
                IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(a1, v27, a4);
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
  return (unsigned int)v13;
}
