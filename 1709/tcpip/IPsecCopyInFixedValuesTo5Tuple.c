/*
 * XREFs of IPsecCopyInFixedValuesTo5Tuple @ 0x1C018C898
 * Callers:
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecInboundAcceptAuthorizeCalloutClassify @ 0x1C022C450 (IPSecInboundAcceptAuthorizeCalloutClassify.c)
 *     IPSecInboundTunnelFilterCalloutClassifyCommon @ 0x1C022CCBC (IPSecInboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV4 @ 0x1C022D9B0 (IPSecOutboundTransportFilterCalloutClassifyV4.c)
 *     IPSecOutboundTransportFilterCalloutClassifyV6 @ 0x1C022DAE0 (IPSecOutboundTransportFilterCalloutClassifyV6.c)
 *     IPSecOutboundTunnelFilterCalloutClassifyCommon @ 0x1C022DC08 (IPSecOutboundTunnelFilterCalloutClassifyCommon.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C022E428 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV4 @ 0x1C022EC5C (IPSecValidateNLInfoOnInboundTransportModePacketV4.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacketV6 @ 0x1C022EDAC (IPSecValidateNLInfoOnInboundTransportModePacketV6.c)
 *     IpSecIsIcmpNeeded @ 0x1C022F51C (IpSecIsIcmpNeeded.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IPsecCopyInFixedValuesTo5Tuple(unsigned __int16 *a1, __int64 a2)
{
  int v2; // eax
  __int64 result; // rax
  __int16 v5; // cx
  int v6; // ecx
  int v7; // ecx

  v2 = *a1;
  if ( v2 == 8 )
  {
    *(_DWORD *)a2 = 4;
    *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 8LL);
    *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
  }
  else
  {
    if ( v2 != 10 )
    {
      if ( v2 == 12 )
      {
        *(_DWORD *)a2 = 4;
        *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 40LL);
        *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      }
      else
      {
        if ( v2 != 14 )
        {
          if ( v2 == 16 )
          {
            *(_DWORD *)a2 = 4;
            *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 24LL);
            *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 56LL);
          }
          else
          {
            if ( v2 != 18 )
            {
              if ( v2 == 44 )
              {
                *(_DWORD *)a2 = 4;
                *(_DWORD *)(a2 + 4) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 104LL);
                *(_DWORD *)(a2 + 8) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 40LL);
              }
              else
              {
                *(_DWORD *)a2 = 6;
                *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 104LL);
                *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
              }
              *(_QWORD *)(a2 + 40) = **(_QWORD **)(*((_QWORD *)a1 + 1) + 168LL);
              *(_DWORD *)(a2 + 48) = *(_DWORD *)(*((_QWORD *)a1 + 1) + 456LL);
              *(_BYTE *)(a2 + 56) = *(_BYTE *)(*((_QWORD *)a1 + 1) + 88LL);
              *(_WORD *)(a2 + 52) = *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL);
              result = *((_QWORD *)a1 + 1);
              v5 = *(_WORD *)(result + 120);
              goto LABEL_18;
            }
            *(_DWORD *)a2 = 6;
            *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
            *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 56LL);
          }
          *(_QWORD *)(a2 + 40) = **(_QWORD **)(*((_QWORD *)a1 + 1) + 104LL);
          v6 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 216LL);
LABEL_17:
          *(_DWORD *)(a2 + 48) = v6;
          *(_BYTE *)(a2 + 56) = *(_BYTE *)(*((_QWORD *)a1 + 1) + 8LL);
          *(_WORD *)(a2 + 52) = *(_WORD *)(*((_QWORD *)a1 + 1) + 72LL);
          result = *((_QWORD *)a1 + 1);
          v5 = *(_WORD *)(result + 88);
LABEL_18:
          *(_WORD *)(a2 + 54) = v5;
          return result;
        }
        *(_DWORD *)a2 = 6;
        *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 40LL);
        *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
      }
      *(_QWORD *)(a2 + 40) = **(_QWORD **)(*((_QWORD *)a1 + 1) + 104LL);
      v6 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 200LL);
      goto LABEL_17;
    }
    *(_DWORD *)a2 = 6;
    *(_OWORD *)(a2 + 4) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 8LL);
    *(_OWORD *)(a2 + 20) = *(_OWORD *)*(_QWORD *)(*((_QWORD *)a1 + 1) + 24LL);
  }
  v7 = *(_DWORD *)(*((_QWORD *)a1 + 1) + 216LL);
  result = 0LL;
  *(_DWORD *)(a2 + 52) = 0;
  *(_BYTE *)(a2 + 56) = 0;
  *(_DWORD *)(a2 + 48) = v7;
  return result;
}
