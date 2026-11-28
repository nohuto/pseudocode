/*
 * XREFs of IpSecGetSessionInformation @ 0x1C02022CC
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 *     IpSecFwPacketsProcessing @ 0x1C0175DD0 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0200DD0 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C001E4BC (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079810 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01FA648 (IPSecCleanupOutboundPacketState.c)
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01FC4B4 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C01FFB1C (IPSecCreateCleartextPendCtxt.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C020042C (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02005D8 (IPSecGetSessionInformationFromSa.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C0200FD8 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSendSideAleProcessing @ 0x1C02011EC (IPSecSendSideAleProcessing.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C020D058 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IpSecGetSessionInformation(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _QWORD *a8,
        _DWORD *a9,
        __int64 a10)
{
  unsigned int v11; // esi
  __int64 v13; // r14
  __int64 SecurityContext; // rax
  __int64 v15; // rdi
  volatile signed __int32 *v16; // rbx
  __int64 v17; // rax
  volatile signed __int32 *v18; // r15
  __int64 v19; // r8
  unsigned int v20; // eax
  __int64 v22; // [rsp+20h] [rbp-40h]
  int v23; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v24; // [rsp+48h] [rbp-18h] BYREF
  volatile signed __int32 *v25; // [rsp+50h] [rbp-10h] BYREF
  __int64 v26; // [rsp+58h] [rbp-8h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+40h] BYREF
  int v28; // [rsp+B0h] [rbp+50h] BYREF
  int v29; // [rsp+B8h] [rbp+58h] BYREF

  v27 = a1;
  v11 = 0;
  v25 = 0LL;
  v24 = 0LL;
  v23 = 0;
  v13 = a1;
  a6 = 0;
  v28 = 0;
  v29 = 0;
  v26 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  v15 = SecurityContext;
  if ( a3 )
  {
    *a9 = 0;
    IPSecCleanupOutboundPacketState(v13);
    return v11;
  }
  if ( IPSecLookupSaOutboundFromPacketSecurityContext(v13, SecurityContext, &v23, &v25, &a6, &v24) )
  {
    v18 = v24;
    LODWORD(v22) = v23;
    v20 = IPsecHandleSALookupFailure(&v27, a2, v15, (__int64)v25, v22, (__int64)v24, a6, a9);
    v13 = v27;
  }
  else
  {
    v16 = v25;
    v17 = IPSecSendSideAleProcessing(*(_QWORD *)(v15 + 96), (__int64)v25, v13, a5, a7);
    v18 = v24;
    if ( !v17 )
    {
      v17 = IPSecProcessSendOnEndpointAndSas((__int64)v16, (__int64)v24, v15, *(_QWORD *)(v15 + 96), &v28, &v29);
      if ( !v17 )
      {
        if ( !v29 )
        {
LABEL_9:
          if ( !v16
            || (v19 = (__int64)a8,
                *a8 = 0LL,
                *(_QWORD *)(v19 + 8) = 0LL,
                *(_QWORD *)(v19 + 16) = 0LL,
                *(_DWORD *)(v19 + 24) = 0,
                v28) )
          {
            *a9 = 0;
          }
          else
          {
            IPSecGetSessionInformationFromSa(*(_DWORD *)(v15 + 8) != 4 ? 0x29 : 0, (__int64)v16, v19, a9, a10);
            IPSecGetSessionContextInformationFromSa((__int64)v16);
          }
          return v11;
        }
        v17 = IPSecCreateCleartextPendCtxt(v13, a2, &v26);
        if ( !v17 )
        {
          v15 = IpSecGetSecurityContext(v13);
          *(_QWORD *)(v15 + 504) = v26;
          goto LABEL_9;
        }
      }
    }
    v20 = WfpErrorToNtStatus(v17);
  }
  v11 = v20;
  if ( v20 && v20 != 259 )
  {
    if ( (*(_DWORD *)v15 & 8) == 0 || v18 )
      IPSecGetTransportFilterIdFromOutboundContext();
    else
      IPSecGetTunnelFilterIdFromOutboundContext(v15, &v26);
    IPSecFireDiagEvent((_BYTE *)(v15 + 8), 0LL, v26, 0, *(_DWORD *)(v15 + 80), v11, v13);
  }
  return v11;
}
