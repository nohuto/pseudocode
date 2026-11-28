/*
 * XREFs of IPsecParseFwdPkt @ 0x1C02360A4
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C022D208 (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C022E150 (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IPsecParseFwdPktForTransportLayerData @ 0x1C018E6B8 (IPsecParseFwdPktForTransportLayerData.c)
 */

__int64 __fastcall IPsecParseFwdPkt(NET_BUFFER_LIST *fragmentGroupNblChain, __int64 a2, unsigned int a3, _OWORD *a4)
{
  unsigned int v7; // esi
  _DWORD *v9; // rcx
  _OWORD *v10; // rax
  int v11; // eax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rbx
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int128 v19; // xmm1
  _OWORD v21[6]; // [rsp+20h] [rbp-60h] BYREF

  v7 = 0;
  memset(v21, 0, sizeof(v21));
  v9 = *(_DWORD **)(a2 + 8);
  if ( *(_WORD *)a2 == 8 )
  {
    LODWORD(v21[0]) = 4;
    if ( a3 )
    {
      DWORD1(v21[0]) = v9[6];
      v11 = v9[2];
    }
    else
    {
      DWORD1(v21[0]) = v9[2];
      v11 = v9[6];
    }
    DWORD2(v21[0]) = v11;
    v12 = *(_QWORD *)(a2 + 8);
    if ( *(_DWORD *)(v12 + 144) == 3 )
      v7 = *(_DWORD *)(v12 + 152);
  }
  else
  {
    LODWORD(v21[0]) = 6;
    if ( a3 )
    {
      *(_OWORD *)((char *)v21 + 4) = *(_OWORD *)*((_QWORD *)v9 + 3);
      v10 = (_OWORD *)*((_QWORD *)v9 + 1);
    }
    else
    {
      *(_OWORD *)((char *)v21 + 4) = *(_OWORD *)*((_QWORD *)v9 + 1);
      v10 = (_OWORD *)*((_QWORD *)v9 + 3);
    }
    *(_OWORD *)((char *)&v21[1] + 4) = *v10;
    if ( v9[36] == 3 )
      v7 = v9[38];
  }
  v13 = IPsecParseFwdPktForTransportLayerData(fragmentGroupNblChain, (v7 >> 6) & 1, a3, (int *)v21);
  v14 = v13;
  if ( v13 )
  {
    WfpReportErrorIPSec(v13, "IPsecParseFwdPkt");
  }
  else
  {
    v15 = v21[1];
    *a4 = v21[0];
    v16 = v21[2];
    a4[1] = v15;
    v17 = v21[3];
    a4[2] = v16;
    v18 = v21[4];
    a4[3] = v17;
    DWORD2(v21[5]) = 1;
    v19 = v21[5];
    a4[4] = v18;
    a4[5] = v19;
  }
  return v14;
}
