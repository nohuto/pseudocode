/*
 * XREFs of IpSecFwPacketsProcessing @ 0x1C0168F80
 * Callers:
 *     <none>
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C005289C (IpSecGetSecurityContext.c)
 *     IPSecCleanupPacketState @ 0x1C0075880 (IPSecCleanupPacketState.c)
 *     IpIsPacketFragmentGrouped @ 0x1C0163060 (IpIsPacketFragmentGrouped.c)
 *     IPSecIsPacketContextOutbound @ 0x1C01E9C88 (IPSecIsPacketContextOutbound.c)
 *     IPsecGetDontFragmentSettingOnFwdPath @ 0x1C01F0AF8 (IPsecGetDontFragmentSettingOnFwdPath.c)
 *     IpSecGetSessionInformation @ 0x1C01F11BC (IpSecGetSessionInformation.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F13FC (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecGetTunnelModeSaFromOutboundContext @ 0x1C01FBF40 (IPSecGetTunnelModeSaFromOutboundContext.c)
 *     IPSecIsOutboundContextFwdShimProcessingEnabled @ 0x1C01FBF60 (IPSecIsOutboundContextFwdShimProcessingEnabled.c)
 *     IPSecIsOutboundTunnelContextAllowOutboundClear @ 0x1C01FBF80 (IPSecIsOutboundTunnelContextAllowOutboundClear.c)
 *     IPSecIsPacketContextInbound @ 0x1C01FBF90 (IPSecIsPacketContextInbound.c)
 */

__int64 __fastcall IpSecFwPacketsProcessing(unsigned int a1, char a2, __int64 a3, char a4, char a5)
{
  unsigned int v5; // ebx
  __int64 SecurityContext; // rax
  __int64 v11; // rsi
  int v12; // r9d
  int SessionInformation; // eax
  unsigned int DontFragmentSettingOnFwdPath; // eax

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
      SessionInformation = IpSecGetSessionInformation(a3, 0, 0, v12, 0LL);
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
        *(_DWORD *)(a3 + 140) = 0;
        LOBYTE(v5) = a5 == 0;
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
