/*
 * XREFs of IpSecNLFramedPacketIndication @ 0x1C01888E8
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPSecGetOverheadEstimateFromSessionAndHeaderInfo @ 0x1C022488C (IPSecGetOverheadEstimateFromSessionAndHeaderInfo.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0224D5C (IPSecCleanupOutboundPacketState.c)
 *     IPSecGetIPHeaderFromNetBufferList @ 0x1C0225750 (IPSecGetIPHeaderFromNetBufferList.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C0225924 (IPSecGetSessionInformationFromSa.c)
 *     IPSecIsSaTunnelMode @ 0x1C022A2D4 (IPSecIsSaTunnelMode.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C0230DAC (IPSecGetMaxPacketLengthFromNBL.c)
 *     IPSecOffloadSendSetupIndication @ 0x1C0230F38 (IPSecOffloadSendSetupIndication.c)
 *     IPSecNlSendTunnelIcmpError @ 0x1C023465C (IPSecNlSendTunnelIcmpError.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0234CA8 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPSecGetSaFromOutboundContext @ 0x1C02351C0 (IPSecGetSaFromOutboundContext.c)
 *     IPSecIsOutboundContextBatchingEnabled @ 0x1C0235254 (IPSecIsOutboundContextBatchingEnabled.c)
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
  __int64 SecurityContext; // rax
  __int64 v16; // r13
  __int64 SaFromOutboundContext; // rax
  __int64 v18; // rcx
  __int64 v19; // rdi
  unsigned int v20; // r12d
  int MaxPacketLengthFromNBL; // eax
  __int64 v22; // rdx
  unsigned int v23; // r8d
  __int64 IPHeaderFromNetBufferList; // rax
  int v25; // r14d
  unsigned int v27; // [rsp+60h] [rbp-69h] BYREF
  __int64 v28[2]; // [rsp+68h] [rbp-61h] BYREF
  _DWORD v29[8]; // [rsp+78h] [rbp-51h] BYREF
  _BYTE v30[40]; // [rsp+98h] [rbp-31h] BYREF

  v13 = 0;
  v28[0] = a11;
  memset(v29, 0, sizeof(v29));
  v27 = 0;
  memset(v30, 0, sizeof(v30));
  SecurityContext = IpSecGetSecurityContext(a1);
  v16 = SecurityContext;
  if ( SecurityContext )
  {
    SaFromOutboundContext = IPSecGetSaFromOutboundContext(SecurityContext);
    v19 = SaFromOutboundContext;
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
              *(_QWORD *)(v18 + 96),
              a10,
              v28[0]);
      if ( v13 >= 0 )
      {
        if ( (unsigned int)IPSecIsSaTunnelMode(v19) )
        {
          IPSecGetSessionInformationFromSa(a4, v19, (unsigned int)v29, (unsigned int)&v27, (__int64)v28);
          if ( v27 )
          {
            v20 = a8 + a7 + IPSecGetOverheadEstimateFromSessionAndHeaderInfo(v29, v27, v28);
            MaxPacketLengthFromNBL = IPSecGetMaxPacketLengthFromNBL(a1);
            if ( (unsigned int)IPSecIsOutboundContextBatchingEnabled(v16, v22, v20 + MaxPacketLengthFromNBL)
              && IppMaxBatchSize )
            {
              v23 -= v29[4];
            }
            if ( v23 > a6 && a9 )
            {
              IPSecCleanupOutboundPacketState(a1);
              IPHeaderFromNetBufferList = IPSecGetIPHeaderFromNetBufferList(a1, v30, a4);
              v25 = IPHeaderFromNetBufferList;
              if ( IPHeaderFromNetBufferList
                && a6 > v20
                && !(unsigned int)IPsecAreTunnelEndpointsSameAsIPHeader(IPHeaderFromNetBufferList, a4, v19) )
              {
                IPSecNlSendTunnelIcmpError(a1, v19, v25, a4, a6 - v20);
              }
              return (unsigned int)-1073741823;
            }
          }
        }
      }
    }
  }
  return (unsigned int)v13;
}
