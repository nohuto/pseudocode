/*
 * XREFs of IpSecGetSessionInformation @ 0x1C0216018
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 *     IpSecFwPacketsProcessing @ 0x1C017BB80 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0214A2C (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C0079A3C (WfpErrorToNtStatus.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C007A45C (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C02107D8 (IPSecCleanupOutboundPacketState.c)
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0211F50 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C02136F0 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C021402C (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02141E8 (IPSecGetSessionInformationFromSa.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C0214C40 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSendSideAleProcessing @ 0x1C0214E5C (IPSecSendSideAleProcessing.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0221680 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IpSecGetSessionInformation(
        __int64 a1,
        __int64 a2,
        char a3,
        __int64 a4,
        __int64 a5,
        int a6,
        __int64 a7,
        _BYTE *a8,
        _DWORD *a9,
        __int64 a10)
{
  int v11; // r13d
  __int64 v12; // rsi
  __int64 SecurityContext; // rax
  __int64 v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rax
  _DWORD *v17; // r12
  __int64 v18; // r14
  _BYTE *v19; // rbx
  volatile signed __int32 *v20; // r14
  unsigned int v21; // eax
  __int64 v23; // [rsp+20h] [rbp-40h]
  int v24; // [rsp+40h] [rbp-20h] BYREF
  volatile signed __int32 *v25; // [rsp+48h] [rbp-18h] BYREF
  volatile signed __int32 *v26; // [rsp+50h] [rbp-10h] BYREF
  __int64 v27; // [rsp+58h] [rbp-8h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v29; // [rsp+A8h] [rbp+48h]
  int v30; // [rsp+B0h] [rbp+50h] BYREF
  int v31; // [rsp+B8h] [rbp+58h] BYREF

  v29 = a2;
  v28 = a1;
  v25 = 0LL;
  v11 = 0;
  v26 = 0LL;
  v12 = a1;
  v24 = 0;
  a6 = 0;
  v30 = 0;
  v31 = 0;
  v27 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  v14 = SecurityContext;
  if ( a3 )
  {
    *a9 = 0;
    IPSecCleanupOutboundPacketState(v12);
    return 0;
  }
  v16 = IPSecLookupSaOutboundFromPacketSecurityContext(v12, SecurityContext, &v24, &v25, &a6, &v26);
  v17 = a9;
  v18 = v16;
  if ( !v16 )
  {
    v11 = 1;
    v18 = IPSecSendSideAleProcessing(*(_QWORD *)(v14 + 96), (__int64)v25, v12, a5, a7);
    if ( !v18 )
    {
      v18 = IPSecProcessSendOnEndpointAndSas((__int64)v25, (__int64)v26, v14, *(_QWORD *)(v14 + 96), &v30, &v31);
      if ( !v18 )
      {
        if ( v31 )
        {
          v18 = IPSecCreateCleartextPendCtxt(v12, v29, &v27);
          if ( v18 )
            goto LABEL_14;
          v14 = IpSecGetSecurityContext(v12);
          *(_QWORD *)(v14 + 504) = v27;
        }
        v19 = a8;
        if ( !v25 || (memset(a8, 0, 0x20uLL), v30) )
        {
          *v17 = 0;
        }
        else
        {
          IPSecGetSessionInformationFromSa(*(_DWORD *)(v14 + 8) != 4 ? 0x29 : 0, (__int64)v25, (__int64)v19, v17, a10);
          IPSecGetSessionContextInformationFromSa((__int64)v25);
        }
        v19[28] = (*(_DWORD *)v14 & 0x200000) != 0;
      }
    }
  }
LABEL_14:
  v15 = 0;
  if ( v18 )
  {
    if ( v11 )
    {
      v21 = WfpErrorToNtStatus(v18);
      v20 = v26;
    }
    else
    {
      v20 = v26;
      LODWORD(v23) = v24;
      v21 = IPsecHandleSALookupFailure(&v28, v29, v14, (__int64)v25, v23, (__int64)v26, a6, v17);
      v12 = v28;
    }
    v15 = v21;
    if ( v21 )
    {
      if ( v21 != 259 )
      {
        if ( (*(_DWORD *)v14 & 8) == 0 || v20 )
          IPSecGetTransportFilterIdFromOutboundContext();
        else
          IPSecGetTunnelFilterIdFromOutboundContext(v14, &v27);
        IPSecFireDiagEvent((_BYTE *)(v14 + 8), 0LL, v27, 0, *(_DWORD *)(v14 + 80), v15, v12);
      }
    }
  }
  return v15;
}
