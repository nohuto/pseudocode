/*
 * XREFs of IpSecGetSessionInformation @ 0x1C02280F0
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 *     IppBatchSendPacket @ 0x1C0179E68 (IppBatchSendPacket.c)
 *     IpSecFwPacketsProcessing @ 0x1C01886B0 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C0226550 (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpErrorToNtStatus @ 0x1C0164A04 (WfpErrorToNtStatus.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C018E4D4 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C0224D5C (IPSecCleanupOutboundPacketState.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C0224DB4 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C0225768 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C0225924 (IPSecGetSessionInformationFromSa.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0226078 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C0226760 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSendSideAleProcessing @ 0x1C022697C (IPSecSendSideAleProcessing.c)
 *     IPsecHandleSALookupFailure @ 0x1C0227600 (IPsecHandleSALookupFailure.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C02351E8 (IPSecGetTunnelFilterIdFromOutboundContext.c)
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
  NET_BUFFER_LIST *v11; // rsi
  int v12; // r13d
  int *SecurityContext; // rax
  __int64 v14; // rdi
  unsigned int v15; // ebx
  __int64 v16; // rax
  _DWORD *v17; // r12
  __int64 v18; // r14
  _BYTE *v19; // rbx
  __int64 v20; // r14
  unsigned int v21; // eax
  int v23; // [rsp+58h] [rbp-59h] BYREF
  __int64 v24; // [rsp+60h] [rbp-51h] BYREF
  __int64 v25; // [rsp+68h] [rbp-49h] BYREF
  __int64 v26; // [rsp+70h] [rbp-41h] BYREF
  _OWORD v27[7]; // [rsp+78h] [rbp-39h] BYREF
  NET_BUFFER_LIST *v28; // [rsp+F8h] [rbp+47h] BYREF
  __int64 v29; // [rsp+100h] [rbp+4Fh]
  int v30; // [rsp+108h] [rbp+57h] BYREF
  int v31; // [rsp+110h] [rbp+5Fh] BYREF

  v29 = a2;
  v28 = (NET_BUFFER_LIST *)a1;
  v11 = (NET_BUFFER_LIST *)a1;
  v24 = 0LL;
  v25 = 0LL;
  memset(v27, 0, 0x40uLL);
  v23 = 0;
  a6 = 0;
  v12 = 0;
  v30 = 0;
  v31 = 0;
  v26 = 0LL;
  SecurityContext = (int *)IpSecGetSecurityContext((__int64)v11);
  v14 = (__int64)SecurityContext;
  if ( a3 )
  {
    *a9 = 0;
    IPSecCleanupOutboundPacketState((__int64)v11);
    return 0;
  }
  v16 = IPSecLookupSaOutboundFromPacketSecurityContext(v11, SecurityContext, &v23, &v24, &a6, &v25, v27);
  v17 = a9;
  v18 = v16;
  if ( !v16 )
  {
    v12 = 1;
    v18 = IPSecSendSideAleProcessing(*(_QWORD *)(v14 + 96), v24, (__int64)v11, a5, a7);
    if ( !v18 )
    {
      v18 = IPSecProcessSendOnEndpointAndSas(v24, v25, v14, *(_QWORD *)(v14 + 96), &v30, &v31);
      if ( !v18 )
      {
        if ( v31 )
        {
          v18 = IPSecCreateCleartextPendCtxt((__int64)v11, v29, &v26);
          if ( v18 )
            goto LABEL_14;
          v14 = IpSecGetSecurityContext((__int64)v11);
          *(_QWORD *)(v14 + 504) = v26;
        }
        v19 = a8;
        if ( !v24 || (memset(a8, 0, 0x20uLL), v30) )
        {
          *v17 = 0;
        }
        else
        {
          IPSecGetSessionInformationFromSa(*(_DWORD *)(v14 + 8) != 4 ? 0x29 : 0, v24, (__int64)v19, v17, a10);
          IPSecGetSessionContextInformationFromSa(v24);
        }
        v19[28] = (*(_DWORD *)v14 & 0x200000) != 0;
      }
    }
  }
LABEL_14:
  v15 = 0;
  if ( v18 )
  {
    if ( v12 )
    {
      v21 = WfpErrorToNtStatus(v18);
      v20 = v25;
    }
    else
    {
      v20 = v25;
      v21 = IPsecHandleSALookupFailure((__int64 *)&v28, v29, v14, v24, v23, (__int64)v27, v25, a6, v17);
      v11 = v28;
    }
    v15 = v21;
    if ( v21 )
    {
      if ( v21 != 259 )
      {
        if ( (*(_DWORD *)v14 & 8) == 0 || v20 )
          IPSecGetTransportFilterIdFromOutboundContext();
        else
          IPSecGetTunnelFilterIdFromOutboundContext(v14, &v26);
        IPSecFireDiagEvent((_BYTE *)(v14 + 8), 0LL, v26, 0, *(_DWORD *)(v14 + 80), v15, (__int64)v11);
      }
    }
  }
  return v15;
}
