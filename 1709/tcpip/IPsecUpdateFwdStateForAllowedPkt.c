/*
 * XREFs of IPsecUpdateFwdStateForAllowedPkt @ 0x1C0236694
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C022D208 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C022E150 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     WfpGetTickCount @ 0x1C0164E18 (WfpGetTickCount.c)
 *     IPsecDeleteFwdStateEntry @ 0x1C02357EC (IPsecDeleteFwdStateEntry.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C02367A0 (IPsecUpdateFwdStateTokenInfo.c)
 */

__int64 __fastcall IPsecUpdateFwdStateForAllowedPkt(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  int v4; // r10d
  char v5; // al
  int v6; // eax
  unsigned __int8 v7; // dl
  unsigned __int64 TickCount; // rax
  __int64 v9; // r8
  __int64 v10; // r11
  __int64 updated; // rax

  v3 = 0LL;
  v4 = 0;
  if ( *(_DWORD *)(a1 + 72) )
    goto LABEL_24;
  v5 = *(_BYTE *)(a1 + 56);
  if ( v5 == 6 )
  {
    v6 = *(_DWORD *)(a3 + 288);
    if ( (v6 & 1) != 0 )
    {
      if ( *(_DWORD *)(a1 + 80) )
        goto LABEL_8;
    }
    else if ( *(_DWORD *)(a1 + 80) != 1 )
    {
LABEL_8:
      v7 = *(_BYTE *)(a1 + 76);
      if ( (v7 & 1) != 0 )
      {
        if ( *(_DWORD *)(a1 + 80) == 1 )
          _InterlockedOr((volatile signed __int32 *)(a3 + 288), 8u);
        else
          _InterlockedOr((volatile signed __int32 *)(a3 + 288), 0x10u);
      }
      else if ( ((v7 >> 4) & ((v6 & 0x18) == 24)) != 0 )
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
    *(_DWORD *)(a3 + 208) = 3600;
    goto LABEL_8;
  }
  if ( v5 == 50 && (*(_DWORD *)(a3 + 288) & 1) == 0 && *(_DWORD *)(a1 + 80) == 1 && *(_DWORD *)(a3 + 208) != 3600 )
  {
    *(_DWORD *)(a3 + 208) = 3600;
    goto LABEL_21;
  }
LABEL_22:
  TickCount = WfpGetTickCount();
  _InterlockedExchange64((volatile __int64 *)(v9 + 200), TickCount);
  updated = IPsecUpdateFwdStateTokenInfo(v10, v9);
  v3 = updated;
  if ( updated )
    WfpReportErrorIPSec(updated, "IPsecUpdateFwdStateForAllowedPkt");
  return v3;
}
