/*
 * XREFs of IPSecFwParseTunneledInnerPkt5Tulple @ 0x1C0186B50
 * Callers:
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0187A20 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPSecLookupSaOutboundFromPacketSecurityContext @ 0x1C0226078 (IPSecLookupSaOutboundFromPacketSecurityContext.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C018E6B8 (IPsecParseFwdPktForTransportLayerData.c)
 *     IPSecIsPacketContextOutbound @ 0x1C02352FC (IPSecIsPacketContextOutbound.c)
 */

__int64 __fastcall IPSecFwParseTunneledInnerPkt5Tulple(NET_BUFFER_LIST *fragmentGroupNblChain, _OWORD *a2, _OWORD *a3)
{
  __int128 v6; // xmm1
  __int128 v7; // xmm0
  __int128 v8; // xmm1
  __int128 v9; // xmm1
  __int64 v10; // rax
  __int64 v11; // rbx
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  _BYTE v16[96]; // [rsp+20h] [rbp-60h] BYREF

  memset(&v16[4], 0, 0x5CuLL);
  memset(a3, 0, 0x40uLL);
  if ( (unsigned int)IPSecIsPacketContextOutbound(a2) )
  {
    v6 = *(_OWORD *)((char *)a2 + 24);
    *(_OWORD *)v16 = *(_OWORD *)((char *)a2 + 8);
    v7 = *(_OWORD *)((char *)a2 + 40);
    *(_OWORD *)&v16[16] = v6;
    v8 = *(_OWORD *)((char *)a2 + 56);
  }
  else
  {
    v9 = a2[32];
    *(_OWORD *)v16 = a2[31];
    v7 = a2[33];
    *(_OWORD *)&v16[16] = v9;
    v8 = a2[34];
  }
  *(_OWORD *)&v16[48] = v8;
  *(_OWORD *)&v16[32] = v7;
  v10 = IPsecParseFwdPktForTransportLayerData(fragmentGroupNblChain);
  v11 = v10;
  if ( v10 )
  {
    WfpReportErrorIPSec(v10, "IPSecFwParseTunneledInnerPkt5Tulple");
  }
  else
  {
    v12 = *(_OWORD *)&v16[16];
    *a3 = *(_OWORD *)v16;
    v13 = *(_OWORD *)&v16[32];
    a3[1] = v12;
    v14 = *(_OWORD *)&v16[48];
    a3[2] = v13;
    a3[3] = v14;
  }
  return v11;
}
