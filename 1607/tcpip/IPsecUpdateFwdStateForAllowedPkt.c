/*
 * XREFs of IPsecUpdateFwdStateForAllowedPkt @ 0x1C020E370
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0203BFC (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C02047DC (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1C0079D50 (WfpGetTickCount.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C020D45C (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C020E488 (IPsecUpdateFwdStateTokenInfo.c)
 */

__int64 __fastcall IPsecUpdateFwdStateForAllowedPkt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r10d
  char v6; // al
  int v7; // r11d
  unsigned __int8 v8; // dl
  unsigned __int64 TickCount; // rax
  __int64 v10; // r8
  __int64 updated; // rax

  v3 = 0LL;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 72) )
    goto LABEL_24;
  v6 = *(_BYTE *)(a1 + 56);
  if ( v6 == 6 )
  {
    v7 = *(_DWORD *)(a3 + 288);
    if ( (v7 & 1) != 0 && !*(_DWORD *)(a1 + 80) || (*(_DWORD *)(a3 + 288) & 1) == 0 && *(_DWORD *)(a1 + 80) == 1 )
      *(_DWORD *)(a3 + 208) = 3600;
    v8 = *(_BYTE *)(a1 + 76);
    if ( (v8 & 1) != 0 )
    {
      if ( *(_DWORD *)(a1 + 80) == 1 )
        _InterlockedOr((volatile signed __int32 *)(a3 + 288), 8u);
      else
        _InterlockedOr((volatile signed __int32 *)(a3 + 288), 0x10u);
    }
    else if ( ((v8 >> 4) & ((v7 & 0x18) == 24)) != 0 )
    {
      v4 = 1;
    }
    if ( (*(_BYTE *)(a1 + 76) & 4) != 0 )
      v4 = 1;
LABEL_21:
    if ( !v4 )
      goto LABEL_22;
LABEL_24:
    IPsecDeleteFwdStateEntry(a3, 0);
    return v3;
  }
  if ( v6 == 50 && (*(_DWORD *)(a3 + 288) & 1) == 0 && *(_DWORD *)(a1 + 80) == 1 && *(_DWORD *)(a3 + 208) != 3600 )
  {
    *(_DWORD *)(a3 + 208) = 3600;
    goto LABEL_21;
  }
LABEL_22:
  TickCount = WfpGetTickCount();
  _InterlockedExchange64((volatile __int64 *)(v10 + 200), TickCount);
  updated = IPsecUpdateFwdStateTokenInfo(a2, v10);
  v3 = updated;
  if ( updated )
    WfpReportErrorIPSec(updated, (int)"IPsecUpdateFwdStateForAllowedPkt");
  return v3;
}
