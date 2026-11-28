/*
 * XREFs of IPSecProcessAsyncPendComplete @ 0x1C0214A2C
 * Callers:
 *     IPSecProcessAsyncPendCompleteCallback @ 0x1C0214C10 (IPSecProcessAsyncPendCompleteCallback.c)
 *     IPSecUnPendPacket @ 0x1C021556C (IPSecUnPendPacket.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IPSecGetTransportFilterIdFromOutboundContext @ 0x1C007A45C (IPSecGetTransportFilterIdFromOutboundContext.c)
 *     WfpNamedPoolFree @ 0x1C00AC0D0 (WfpNamedPoolFree.c)
 *     IpGetPacketFromRequestContext @ 0x1C015E13C (IpGetPacketFromRequestContext.c)
 *     IpGetSessionInformationComplete @ 0x1C015E148 (IpGetSessionInformationComplete.c)
 *     IPSecFireDiagEvent @ 0x1C017ED8C (IPSecFireDiagEvent.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C0215918 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C0216018 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0216270 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelFilterIdFromOutboundContext @ 0x1C0221680 (IPSecGetTunnelFilterIdFromOutboundContext.c)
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
  __int64 v18; // r8
  unsigned int v19; // ebx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  int v25; // [rsp+28h] [rbp-51h]
  __int64 v26; // [rsp+50h] [rbp-29h] BYREF
  __int128 v27; // [rsp+60h] [rbp-19h] BYREF
  __int128 v28; // [rsp+70h] [rbp-9h]
  __int128 v29; // [rsp+80h] [rbp+7h]
  __int128 v30; // [rsp+90h] [rbp+17h]
  __int64 v31; // [rsp+E8h] [rbp+6Fh] BYREF
  __int64 v32; // [rsp+F0h] [rbp+77h] BYREF

  v2 = 0;
  v3 = 0;
  v32 = 0LL;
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
      v27 = *(_OWORD *)(SecurityContext + 8);
      v12 = *(_OWORD *)(SecurityContext + 40);
      v28 = v11;
      v13 = *(_OWORD *)(SecurityContext + 56);
      v29 = v12;
      v30 = v13;
      if ( (v10 & 0x88) == 8 )
        IPSecGetTunnelFilterIdFromOutboundContext(SecurityContext, &v32);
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
      v21 = *(_OWORD *)(v15 + 24);
      v2 = 1;
      v4 = v14;
      v27 = *(_OWORD *)(v15 + 8);
      v22 = *(_OWORD *)(v15 + 40);
      v28 = v21;
      v23 = *(_OWORD *)(v15 + 56);
      v29 = v22;
      v30 = v23;
      IPSecGetTunnelFilterIdFromOutboundContext(v15, &v32);
      v3 = *(_DWORD *)(v17 + 80);
    }
    else
    {
      SessionInformation = IpSecGetSessionInformation(v14, 0, 0, v16, 0LL, v25, 0LL, &v27, (__int64)&v31, (__int64)&v26);
      if ( !SessionInformation )
      {
        v19 = *(_DWORD *)(v17 + 8) != 4 ? 0x29 : 0;
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(v19, v14);
        IpSecOutboundPktTunnelProcessingCommon(v19, DontFragmentSettingOnFwdPath, v14, 0LL);
      }
    }
    *(_DWORD *)(v14 + 140) = SessionInformation;
    NetioDereferenceNetBufferList(v14, 0LL, v18);
  }
  if ( v2 )
    IPSecFireDiagEvent(&v27, 0LL, v32, 0, v3, SessionInformation, v4);
  v31 = a2;
  return WfpNamedPoolFree(0x70617049u, (PVOID *)&v31);
}
