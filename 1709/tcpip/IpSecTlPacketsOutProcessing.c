/*
 * XREFs of IpSecTlPacketsOutProcessing @ 0x1C0043960
 * Callers:
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     ProcessAleForTcpFastPath @ 0x1C013F5AC (ProcessAleForTcpFastPath.c)
 *     ProcessOutboundTransportLayerClassify @ 0x1C0140748 (ProcessOutboundTransportLayerClassify.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     IPSecFireDiagEvent @ 0x1C018C5F0 (IPSecFireDiagEvent.c)
 *     IPSecTranslateOutboundSecurePacketList @ 0x1C0226FC4 (IPSecTranslateOutboundSecurePacketList.c)
 *     IPSecClearTunnelSendInjectionContext @ 0x1C0233F34 (IPSecClearTunnelSendInjectionContext.c)
 */

__int64 __fastcall IpSecTlPacketsOutProcessing(
        int a1,
        __int64 a2,
        unsigned int *a3,
        int a4,
        __int16 a5,
        __int16 a6,
        __int64 a7,
        unsigned int a8,
        __int64 a9)
{
  unsigned int v9; // esi
  _QWORD *v14; // r9
  __int64 v15; // rax
  _QWORD *v17; // rcx
  _DWORD *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // r8
  __int128 *v21; // rcx
  unsigned int v22; // eax
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rax
  __int64 v29; // rdx
  __int64 v30; // r8
  int v31; // edi
  __int64 SecurityContext; // rax
  int v33; // ecx
  _QWORD v34[8]; // [rsp+40h] [rbp-40h] BYREF

  v9 = a8;
  if ( a8 == 1 )
  {
    v14 = (_QWORD *)WfpNblInfoGet(a7);
    if ( !v14 || v14 == MmBadPointer )
      v15 = 0LL;
    else
      v15 = v14[3];
    if ( v15 || a9 && (*(_DWORD *)(a9 + 168) & 4) != 0 )
    {
      memset(v34, 0, sizeof(v34));
      v21 = **(__int128 ***)(a2 + 16);
      if ( a1 )
      {
        v23 = *v21;
        LODWORD(v34[0]) = 6;
        v24 = *(_OWORD *)a3;
        *(_OWORD *)((char *)v34 + 4) = v23;
        *(_OWORD *)((char *)&v34[2] + 4) = v24;
      }
      else
      {
        v22 = *(_DWORD *)v21;
        LODWORD(v34[1]) = _byteswap_ulong(*a3);
        LODWORD(v34[0]) = 4;
        HIDWORD(v34[0]) = _byteswap_ulong(v22);
      }
      v25 = *(_QWORD *)(a2 + 8);
      LOBYTE(v34[7]) = a4;
      v26 = *(_QWORD *)(v25 + 16);
      WORD2(v34[6]) = __ROR2__(a5, 8);
      v34[5] = v26;
      HIWORD(v34[6]) = __ROR2__(a6, 8);
      if ( a9 && (*(_DWORD *)(a9 + 168) & 4) != 0 && !IpSecGetSecurityContext(a7, v19, v20) )
      {
        v28 = WfpReportSysErrorAsNtStatus(v27, "IpSecTlPacketsOutProcessing", 3224764423LL);
      }
      else
      {
        if ( !IpSecGetSecurityContext(a7, v19, v20) || a1 )
          goto LABEL_7;
        v28 = IPSecTranslateOutboundSecurePacketList(
                a4,
                _byteswap_ulong(***(_DWORD ***)(a2 + 16)),
                _byteswap_ulong(*a3),
                *(_QWORD *)(*(_QWORD *)(a2 + 8) + 16LL),
                a9,
                a7);
      }
      v31 = v28;
      if ( v28 )
      {
        SecurityContext = IpSecGetSecurityContext(a7, v29, v30);
        if ( SecurityContext )
          SecurityContext = *(_QWORD *)(SecurityContext + 88);
        if ( SecurityContext )
          v33 = *(_DWORD *)(SecurityContext + 216);
        else
          v33 = 0;
        IPSecFireDiagEvent((unsigned int)v34, 0, 0, 0, v33, v31, a7);
        v9 = 0;
      }
    }
  }
LABEL_7:
  if ( (v9 & 0xFFFFFFFD) == 0 )
  {
    v17 = (_QWORD *)WfpNblInfoGet(a7);
    if ( !v17 || v17 == MmBadPointer )
      v18 = 0LL;
    else
      v18 = (_DWORD *)v17[3];
    if ( v18 && (*v18 & 0x200000) != 0 )
      IPSecClearTunnelSendInjectionContext(a7);
  }
  return v9;
}
