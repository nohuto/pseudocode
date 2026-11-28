/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x1C0226550
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C0226730 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecUnPendPacket @ 0x1C0227098 (IPSecUnPendPacket.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C000EC54 (WfpNamedPoolFree.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     IpGetPacketFromRequestContext @ 0x1C016D800 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationComplete @ 0x1C016D80C (IpGetSessionInformationComplete.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C018E4D4 (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C0227444 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C02280F0 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C02351E8 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(unsigned int SessionInformation, __int64 a2)
{
  int v2; // r12d
  int v3; // r15d
  __int64 v4; // r13
  __int64 PacketFromRequestContext; // rbx
  __int64 SecurityContext; // rax
  _DWORD *v9; // rcx
  int v10; // edx
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int64 v14; // rsi
  __int64 v15; // rax
  int v16; // r9d
  __int64 v17; // rbx
  unsigned int v18; // ebx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  int v24; // [rsp+28h] [rbp-51h]
  __int64 v25; // [rsp+50h] [rbp-29h] BYREF
  __int128 v26; // [rsp+60h] [rbp-19h] BYREF
  __int128 v27; // [rsp+70h] [rbp-9h]
  __int128 v28; // [rsp+80h] [rbp+7h]
  __int128 v29; // [rsp+90h] [rbp+17h]
  __int64 v30; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+F0h] [rbp+77h] BYREF

  v2 = 0;
  v3 = 0;
  v31 = 0LL;
  v4 = 0LL;
  if ( *(_DWORD *)(a2 + 16) )
  {
    PacketFromRequestContext = IpGetPacketFromRequestContext(*(_QWORD *)(a2 + 24));
    SecurityContext = IpSecGetSecurityContext(PacketFromRequestContext);
    v9 = (_DWORD *)SecurityContext;
    v10 = *(_DWORD *)SecurityContext;
    *(_BYTE *)(SecurityContext + 516) = 1;
    if ( (v10 & 0x2000) == 0 && !*(_DWORD *)(SecurityContext + 512) && SessionInformation )
    {
      v2 = 1;
      v11 = *(_OWORD *)(SecurityContext + 24);
      v4 = PacketFromRequestContext;
      v26 = *(_OWORD *)(SecurityContext + 8);
      v12 = *(_OWORD *)(SecurityContext + 40);
      v27 = v11;
      v13 = *(_OWORD *)(SecurityContext + 56);
      v28 = v12;
      v29 = v13;
      if ( (v10 & 0x88) == 8 )
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v31);
      else
        IPSecGetTransportFilterIdFromOutboundContext();
      v3 = v9[20];
    }
    *v9 &= ~0x2000u;
    IpGetSessionInformationComplete(*(_QWORD *)(a2 + 24), SessionInformation);
  }
  else
  {
    v14 = *(_QWORD *)(a2 + 24);
    v15 = IpSecGetSecurityContext(v14);
    v17 = v15;
    if ( SessionInformation )
    {
      v20 = *(_OWORD *)(v15 + 24);
      v2 = 1;
      v4 = v14;
      v26 = *(_OWORD *)(v15 + 8);
      v21 = *(_OWORD *)(v15 + 40);
      v27 = v20;
      v22 = *(_OWORD *)(v15 + 56);
      v28 = v21;
      v29 = v22;
      IPSecGetTunnelFilterIdFromOutboundContext(v15, &v31);
      v3 = *(_DWORD *)(v17 + 80);
    }
    else
    {
      SessionInformation = IpSecGetSessionInformation(v14, 0, 0, v16, 0LL, v24, 0LL, &v26, (__int64)&v30, (__int64)&v25);
      if ( !SessionInformation )
      {
        v18 = *(_DWORD *)(v17 + 8) != 4 ? 0x29 : 0;
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v18, v14);
        IpSecOutboundPktTunnelProcessingCommon(v18, DontFragmentSettingOnFwdPath, v14, 0LL);
      }
    }
    *(_DWORD *)(v14 + 140) = SessionInformation;
    NetioDereferenceNetBufferList(v14, 0LL);
  }
  if ( v2 )
    IPSecFireDiagEvent(&v26, 0LL, v31, 0, v3, SessionInformation, v4);
  v30 = a2;
  return WfpNamedPoolFree(0x70617049u, (PVOID *)&v30);
}
