/*
 * XREFs of IpSecFwPacketsProcessing @ 0x1C017BB80
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0059840 (IpSecGetSecurityContext.c)
 *     IPSecCleanupPacketState @ 0x1C0073250 (IPSecCleanupPacketState.c)
 *     IpIsPacketFragmentGrouped @ 0x1C0175254 (IpIsPacketFragmentGrouped.c)
 *     IPSecIsPacketContextOutbound @ 0x1C0210AE0 (IPSecIsPacketContextOutbound.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C0215918 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C0216018 (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0216270 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x1C02216A0 (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C02216EC (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C0221718 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsPacketContextInbound @ 0x1C0221738 (IPSecIsPacketContextInbound.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(unsigned int a1, char a2, __int64 a3, char a4, char a5)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rax
  __int64 v11; // rsi
  int v12; // r9d
  int SessionInformation; // eax
  unsigned int DontFragmentSettingOnFwdPath; // eax
  bool v15; // zf
  int v17; // [rsp+28h] [rbp-70h]
  __int64 v18; // [rsp+50h] [rbp-48h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-38h] BYREF
  __int64 v20; // [rsp+B8h] [rbp+20h] BYREF

  v5 = 0;
  if ( !a4 && !a5 && *(_QWORD *)(a3 + 152) )
    *(_QWORD *)(a3 + 152) = 0LL;
  SecurityContext = IpSecGetSecurityContext(a3);
  v11 = SecurityContext;
  if ( SecurityContext )
  {
    if ( (unsigned int)IPSecIsPacketContextOutbound(SecurityContext)
      && (unsigned int)IPSecIsOutboundContextFwdShimProcessingEnabled() )
    {
      SessionInformation = IpSecGetSessionInformation(a3, 0, 0, v12, 0LL, v17, 0LL, v19, (__int64)&v20, (__int64)&v18);
      if ( SessionInformation == 259 )
      {
        *(_DWORD *)(a3 + 140) = 0;
        return 3;
      }
      else if ( SessionInformation )
      {
        return 1;
      }
      else if ( !(unsigned int)IPSecIsOutboundTunnelContextAllowOutboundClear(v11)
             || IPSecGetTunnelModeSaFromOutboundContext() )
      {
        DontFragmentSettingOnFwdPath = IPsecGetDontFragmentSettingOnFwdPath(a1, a3);
        v15 = a5 == 0;
        *(_DWORD *)(a3 + 140) = 0;
        LOBYTE(v5) = v15;
        return (unsigned int)IpSecOutboundPktTunnelProcessingCommon(a1, DontFragmentSettingOnFwdPath, a3, v5);
      }
    }
    else if ( (unsigned int)IPSecIsPacketContextInbound(v11) && !a4 && (a2 || !IpIsPacketFragmentGrouped(a1, a3)) )
    {
      IPSecCleanupPacketState(a3);
    }
  }
  return v5;
}
