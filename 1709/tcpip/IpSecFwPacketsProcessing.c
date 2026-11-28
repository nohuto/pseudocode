/*
 * XREFs of IpSecFwPacketsProcessing @ 0x1C01886B0
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     IPSecCleanupPacketState @ 0x1C0094CB0 (IPSecCleanupPacketState.c)
 *     IpIsPacketFragmentGrouped @ 0x1C0180714 (IpIsPacketFragmentGrouped.c)
 *     IPsecFwDereferenceFlowContext @ 0x1C0187960 (IPsecFwDereferenceFlowContext.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0187A20 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecFwRetrieveFlowContext @ 0x1C0187C28 (IPsecFwRetrieveFlowContext.c)
 *     IPsecCacheSA @ 0x1C018D828 (IPsecCacheSA.c)
 *     IPsecGetCachedSA @ 0x1C018DA04 (IPsecGetCachedSA.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C0227444 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C02280F0 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x1C0235208 (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPSecIsOutboundContextSACachingEnabled @ 0x1C0235228 (IPSecIsOutboundContextSACachingEnabled.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C0235294 (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C02352D0 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsPacketContextInbound @ 0x1C02352F0 (IPSecIsPacketContextInbound.c)
 *     IPSecIsPacketContextOutbound @ 0x1C02352FC (IPSecIsPacketContextOutbound.c)
 *     IPSecSetTunnelModeSaOnOutboundContext @ 0x1C0235354 (IPSecSetTunnelModeSaOnOutboundContext.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(
        unsigned int a1,
        char a2,
        __int64 a3,
        NET_BUFFER_LIST *a4,
        __int64 a5,
        char a6)
{
  char v6; // r14
  unsigned int v10; // esi
  __int64 SecurityContext; // rax
  __int64 v12; // rdi
  int v13; // r9d
  __int64 v14; // r14
  __int64 CachedSA; // rax
  int SessionInformation; // eax
  __int64 TunnelModeSaFromOutboundContext; // rax
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rcx
  unsigned int DontFragmentSettingOnFwdPath; // eax
  int v23; // [rsp+30h] [rbp-41h]
  __int64 v24; // [rsp+58h] [rbp-19h] BYREF
  __int64 v25; // [rsp+60h] [rbp-11h] BYREF
  _BYTE v26[40]; // [rsp+70h] [rbp-1h] BYREF

  v6 = a5;
  v24 = 0LL;
  v10 = 0;
  if ( !(_BYTE)a5 && !a6 && a4->NetBufferListInfo[1] )
    a4->NetBufferListInfo[1] = 0LL;
  SecurityContext = IpSecGetSecurityContext((__int64)a4);
  v12 = SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled() )
    {
      v14 = 0LL;
      if ( a3 )
      {
        if ( (int)IPsecFwRetrieveFlowContext(a3, &v24) >= 0 )
        {
          CachedSA = IPsecGetCachedSA(v24, 13LL);
          v14 = CachedSA;
          if ( CachedSA )
            IPSecSetTunnelModeSaOnOutboundContext(CachedSA, v12);
        }
      }
      SessionInformation = IpSecGetSessionInformation(
                             (int)a4,
                             0,
                             0,
                             v13,
                             0LL,
                             v23,
                             0LL,
                             v26,
                             (__int64)&a5,
                             (__int64)&v25);
      if ( SessionInformation == 259 )
      {
        a4->Status = 0;
        v10 = 3;
        goto LABEL_32;
      }
      if ( !SessionInformation )
      {
        if ( v24 )
        {
          if ( !v14 )
          {
            TunnelModeSaFromOutboundContext = IPSecGetTunnelModeSaFromOutboundContext(v12);
            if ( (unsigned int)IPSecIsOutboundContextSACachingEnabled(v18, TunnelModeSaFromOutboundContext) )
            {
              if ( (*(_DWORD *)(v19 + 508) & 0x300) != 0x100 )
              {
                *(_DWORD *)(v19 + 508) |= 0x40u;
                IPsecCacheSA(v24, v19);
              }
            }
          }
        }
        if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear(v12)
          || IPSecGetTunnelModeSaFromOutboundContext(v20) )
        {
          DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, a4);
          a4->Status = 0;
          v10 = IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, a4, a6 == 0);
        }
        goto LABEL_32;
      }
    }
    else
    {
      if ( !(unsigned int)IPSecIsPacketContextInbound(v12) || v6 || !a2 && IpIsPacketFragmentGrouped(a1, (__int64)a4) )
        goto LABEL_32;
      if ( !a3
        || (int)IPsecFwRetrieveFlowContext(a3, &v24) < 0
        || !IPsecFwInboundVerifyPacketAgainstCachedSA(a4, v12, v24) )
      {
        IPSecCleanupPacketState((__int64)a4);
        goto LABEL_32;
      }
    }
    v10 = 1;
  }
LABEL_32:
  if ( v24 )
    IPsecFwDereferenceFlowContext((void **)&v24);
  return v10;
}
