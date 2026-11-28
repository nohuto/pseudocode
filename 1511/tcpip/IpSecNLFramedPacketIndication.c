/*
 * XREFs of IpSecNLFramedPacketIndication @ 0x1C01690F0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01E91A4 (IPSecCleanupOutboundPacketState.c)
 *     IPSecIsSaTunnelMode @ 0x1C01EB888 (IPSecIsSaTunnelMode.c)
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1C01EE5F8 (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C01EF33C (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C01EF4F4 (IPSecGetSessionInformationFromSa.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C01F88BC (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecOffloadSendSetupIndication @ 0x1C01F8A34 (IPSecOffloadSendSetupIndication.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C01FB5D0 (IPSecNlSendTunnelIcmpError.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C01FBB88 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C01FBF04 (IPSecGetSaFromOutboundContext.c)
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
  int v14; // r14d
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

  v25 = 0;
  v26 = 0LL;
  v27 = 0LL;
  v28 = 0LL;
  v24 = 0;
  memset(v30, 0, sizeof(v30));
  v14 = 0;
  SecurityContext = IpSecGetSecurityContext(a1);
  if ( SecurityContext )
  {
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
    v18 = SaFromOutboundContext;
    if ( SaFromOutboundContext )
    {
      v14 = IPSecOffloadSendSetupIndication(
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
      if ( v14 >= 0 )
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
  return (unsigned int)v14;
}
