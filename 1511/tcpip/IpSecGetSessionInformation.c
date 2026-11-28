/*
 * XREFs of IpSecGetSessionInformation @ 0x1C01F11BC
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 *     IpSecFwPacketsProcessing @ 0x1C0168F80 (IpSecFwPacketsProcessing.c)
 *     IPSecProcessAsyncPendComplete @ 0x1C01EFCCC (IPSecProcessAsyncPendComplete.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     WfpErrorToNtStatus @ 0x1C00528C4 (WfpErrorToNtStatus.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C007E234 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPSecFireDiagEvent @ 0x1C016C0E8 (IPSecFireDiagEvent.c)
 *     IPSecCleanupOutboundPacketState @ 0x1C01E91A4 (IPSecCleanupOutboundPacketState.c)
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C01EB33C (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 *     IPSecCreateCleartextPendCtxt @ 0x1C01EEA38 (IPSecCreateCleartextPendCtxt.c)
 *     IPSecGetSessionContextInformationFromSa @ 0x1C01EF348 (IPSecGetSessionContextInformationFromSa.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C01EF4F4 (IPSecGetSessionInformationFromSa.c)
 *     IPSecProcessSendOnEndpointAndSas @ 0x1C01EFEC8 (IPSecProcessSendOnEndpointAndSas.c)
 *     IPSecSendSideAleProcessing @ 0x1C01F00DC (IPSecSendSideAleProcessing.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C01FBF24 (IPSecGetTunnelFilterIdFromOutboundContext.c)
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
  __int64 v18; // r15
  __int64 v19; // r8
  unsigned int v20; // eax
  int v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h] BYREF
  volatile signed __int32 *v24; // [rsp+50h] [rbp-10h] BYREF
  __int64 v25; // [rsp+58h] [rbp-8h] BYREF
  __int64 v26; // [rsp+A0h] [rbp+40h] BYREF
  int v27; // [rsp+B0h] [rbp+50h] BYREF
  int v28; // [rsp+B8h] [rbp+58h] BYREF

  v26 = a1;
  v11 = 0;
  v24 = 0LL;
  v23 = 0LL;
  v22 = 0;
  v13 = a1;
  a6 = 0;
  v27 = 0;
  v28 = 0;
  v25 = 0LL;
  SecurityContext = IpSecGetSecurityContext(a1);
  v15 = SecurityContext;
  if ( a3 )
  {
    *a9 = 0;
    IPSecCleanupOutboundPacketState(v13);
    return v11;
  }
  if ( IPSecLookupSaOutboundFromPacketSecurityContext(v13, SecurityContext, &v22, &v24, &a6, &v23) )
  {
    v18 = v23;
    v20 = IPsecHandleSALookupFailure(&v26, a2, v15, (__int64)v24, v22, v23, a6, a9);
    v13 = v26;
  }
  else
  {
    v16 = v24;
    v17 = IPSecSendSideAleProcessing(*(_QWORD *)(v15 + 96), (__int64)v24, v13, a5, a7);
    v18 = v23;
    if ( !v17 )
    {
      v17 = IPSecProcessSendOnEndpointAndSas((__int64)v16, v23, v15, *(_QWORD *)(v15 + 96), &v27, &v28);
      if ( !v17 )
      {
        if ( !v28 )
        {
LABEL_9:
          if ( !v16
            || (v19 = (__int64)a8,
                *a8 = 0LL,
                *(_QWORD *)(v19 + 8) = 0LL,
                *(_QWORD *)(v19 + 16) = 0LL,
                *(_DWORD *)(v19 + 24) = 0,
                v27) )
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
        v17 = IPSecCreateCleartextPendCtxt(v13, a2, &v25);
        if ( !v17 )
        {
          v15 = IpSecGetSecurityContext(v13);
          *(_QWORD *)(v15 + 504) = v25;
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
      IPSecGetTunnelFilterIdFromOutboundContext(v15, &v25);
    IPSecFireDiagEvent((_DWORD *)(v15 + 8), 0LL, v25, 0, *(_DWORD *)(v15 + 80), v11, v13);
  }
  return v11;
}
