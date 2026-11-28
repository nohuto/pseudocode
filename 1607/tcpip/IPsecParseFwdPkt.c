/*
 * XREFs of IPsecParseFwdPkt @ 0x1C020DC90
 * Callers:
 *     IPSecInboundTunnelFwdPathProcessing @ 0x1C0203BFC (IPSecInboundTunnelFwdPathProcessing.c)
 *     IPSecOutboundTunnelFwdPathProcessing @ 0x1C02047DC (IPSecOutboundTunnelFwdPathProcessing.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IppInspectSkipNetworkLayerHeaders @ 0x1C015BDA0 (IppInspectSkipNetworkLayerHeaders.c)
 *     IPsecParseFwdPktIcmp @ 0x1C020DEF8 (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x1C020E0CC (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1C020E178 (IPsecParseFwdPktUdp.c)
 */

__int64 __fastcall IPsecParseFwdPkt(NET_BUFFER_LIST *fragmentGroupNblChain, unsigned __int16 *a2, int a3, _OWORD *a4)
{
  __int64 v4; // rbx
  NET_BUFFER_LIST *v7; // rdi
  int v9; // r15d
  unsigned int v10; // r13d
  __int64 v11; // r8
  _DWORD *v12; // rcx
  int v13; // edx
  _OWORD *v14; // rax
  int v15; // eax
  __int64 v16; // rax
  ADDRESS_FAMILY v17; // ax
  int v18; // eax
  __int64 v19; // rcx
  const char *v20; // rdx
  __int64 v21; // rax
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  ULONG DataOffset; // edx
  _OWORD v29[9]; // [rsp+40h] [rbp-39h] BYREF
  NET_BUFFER_LIST *netBufferList; // [rsp+E0h] [rbp+67h] BYREF
  struct _NET_BUFFER **p_FirstNetBuffer; // [rsp+E8h] [rbp+6Fh]

  v4 = 0LL;
  netBufferList = 0LL;
  p_FirstNetBuffer = &fragmentGroupNblChain->FirstNetBuffer;
  v7 = fragmentGroupNblChain;
  LOBYTE(v9) = 0;
  v10 = *(_DWORD *)(fragmentGroupNblChain->Link.Region + 40);
  memset(v29, 0, 0x60uLL);
  v11 = *a2;
  v12 = (_DWORD *)*((_QWORD *)a2 + 1);
  if ( (_WORD)v11 == 8 )
  {
    v13 = 4;
    LODWORD(v29[0]) = 4;
    if ( a3 )
    {
      DWORD1(v29[0]) = v12[6];
      v15 = v12[2];
    }
    else
    {
      DWORD1(v29[0]) = v12[2];
      v15 = v12[6];
    }
    DWORD2(v29[0]) = v15;
    v16 = *((_QWORD *)a2 + 1);
    if ( *(_DWORD *)(v16 + 144) == 3 )
      v9 = *(_DWORD *)(v16 + 152);
  }
  else
  {
    v13 = 6;
    LODWORD(v29[0]) = 6;
    if ( a3 )
    {
      *(_OWORD *)((char *)v29 + 4) = *(_OWORD *)*((_QWORD *)v12 + 3);
      v14 = (_OWORD *)*((_QWORD *)v12 + 1);
    }
    else
    {
      *(_OWORD *)((char *)v29 + 4) = *(_OWORD *)*((_QWORD *)v12 + 1);
      v14 = (_OWORD *)*((_QWORD *)v12 + 3);
    }
    *(_OWORD *)((char *)&v29[1] + 4) = *v14;
    if ( v12[36] == 3 )
      v9 = v12[38];
  }
  if ( (v9 & 0x40) != 0 )
  {
    v17 = 23;
    if ( (_WORD)v11 == 8 )
      v17 = 2;
    v18 = FwpsReassembleForwardFragmentGroup0(v17, v7, 0LL, 0, 0, &netBufferList);
    if ( v18 )
    {
      v20 = "FwpsReassembleForwardFragmentGroup0";
LABEL_17:
      v4 = WfpReportSysErrorAsNtStatus(v19, (int)v20, v18);
      goto LABEL_28;
    }
    v7 = netBufferList;
    v13 = v29[0];
  }
  LODWORD(v29[5]) = a3;
  LOBYTE(v11) = 1;
  v18 = IppInspectSkipNetworkLayerHeaders(
          v13 != 4 ? 0x29 : 0,
          v7->FirstNetBuffer,
          v11,
          0,
          0LL,
          0LL,
          (_BYTE *)&v29[3] + 8,
          0LL);
  if ( v18 )
  {
    v20 = "IppInspectSkipNetworkLayerHeaders";
    goto LABEL_17;
  }
  switch ( BYTE8(v29[3]) )
  {
    case 1u:
      goto LABEL_25;
    case 6u:
      v21 = IPsecParseFwdPktTcp(v7->Link.Region, v29);
LABEL_26:
      v4 = v21;
      if ( v21 )
        goto LABEL_28;
      break;
    case 0x11u:
      v21 = IPsecParseFwdPktUdp(v7->Link.Region, v29);
      goto LABEL_26;
    case 0x3Au:
LABEL_25:
      v21 = IPsecParseFwdPktIcmp(v7->Link.Region, v29);
      goto LABEL_26;
  }
  v22 = v29[1];
  *a4 = v29[0];
  v23 = v29[2];
  a4[1] = v22;
  v24 = v29[3];
  a4[2] = v23;
  v25 = v29[4];
  a4[3] = v24;
  DWORD2(v29[5]) = 1;
  v26 = v29[5];
  a4[4] = v25;
  a4[5] = v26;
LABEL_28:
  if ( netBufferList )
    FwpsFreeNetBufferList0(netBufferList);
  DataOffset = (*p_FirstNetBuffer)->DataOffset;
  if ( DataOffset > v10 )
    NetioRetreatNetBuffer(*p_FirstNetBuffer, DataOffset - v10, 0);
  if ( v4 )
    WfpReportErrorIPSec(v4, (int)"IPsecParseFwdPkt");
  return v4;
}
