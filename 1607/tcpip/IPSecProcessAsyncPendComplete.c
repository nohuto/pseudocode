/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x1C0200DD0
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C0200FB0 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecUnPendPacket @ 0x1C0201884 (IPSecUnPendPacket.c)
 * Callees:
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C001E4BC (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     IpSecGetSecurityContext @ 0x1C00792FC (IpSecGetSecurityContext.c)
 *     WfpNamedPoolFree @ 0x1C00AEFF8 (WfpNamedPoolFree.c)
 *     IpGetPacketFromRequestContext @ 0x1C00C6304 (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationComplete @ 0x1C015A794 (IpGetSessionInformationComplete.c)
 *     IPSecFireDiagEvent @ 0x1C0178FC4 (IPSecFireDiagEvent.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C0201C08 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C02022CC (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C020250C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C020D058 (IPSecGetTunnelFilterIdFromOutboundContext.c)
 */

__int64 __fastcall IPSecProcessAsyncPendComplete(int SessionInformation, __int64 a2)
{
  int v2; // r12d
  unsigned int v3; // r15d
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
  __int128 v24; // [rsp+80h] [rbp-19h] BYREF
  __int128 v25; // [rsp+90h] [rbp-9h]
  __int128 v26; // [rsp+A0h] [rbp+7h]
  __int128 v27; // [rsp+B0h] [rbp+17h]
  PVOID v28; // [rsp+108h] [rbp+6Fh] BYREF
  __int64 v29; // [rsp+110h] [rbp+77h] BYREF

  v2 = 0;
  v3 = 0;
  v29 = 0LL;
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
      v24 = *(_OWORD *)(SecurityContext + 8);
      v12 = *(_OWORD *)(SecurityContext + 40);
      v25 = v11;
      v13 = *(_OWORD *)(SecurityContext + 56);
      v26 = v12;
      v27 = v13;
      if ( (v10 & 0x88) == 8 )
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v29);
      else
        IPSecGetTransportFilterIdFromOutboundContext();
      v3 = v9[20];
    }
    *v9 &= ~0x2000u;
    IpGetSessionInformationComplete(*(_QWORD **)(a2 + 24), SessionInformation);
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
      v24 = *(_OWORD *)(v15 + 8);
      v21 = *(_OWORD *)(v15 + 40);
      v25 = v20;
      v22 = *(_OWORD *)(v15 + 56);
      v26 = v21;
      v27 = v22;
      IPSecGetTunnelFilterIdFromOutboundContext(v15, &v29);
      v3 = *(_DWORD *)(v17 + 80);
    }
    else
    {
      SessionInformation = IpSecGetSessionInformation(v14, 0, 0, v16, 0LL);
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
    IPSecFireDiagEvent(&v24, 0LL, v29, 0, v3, SessionInformation, v4);
  v28 = (PVOID)a2;
  return WfpNamedPoolFree(0x70617049u, &v28);
}
