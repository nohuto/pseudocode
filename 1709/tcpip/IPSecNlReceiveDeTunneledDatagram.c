/*
 * XREFs of IPSecNlReceiveDeTunneledDatagram @ 0x1C023422C
 * Callers:
 *     IpSecTlPacketsInProcessing @ 0x1C003D080 (IpSecTlPacketsInProcessing.c)
 * Callees:
 *     IpSecGetSecurityContext @ 0x1C0066F48 (IpSecGetSecurityContext.c)
 *     WfpSignalIPsecDecryptComplete @ 0x1C01478D8 (WfpSignalIPsecDecryptComplete.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0164A10 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C0164A24 (WfpReportErrorIPSec.c)
 *     IppInspectInjectReceive @ 0x1C0170F00 (IppInspectInjectReceive.c)
 *     IppInspectInjectReceiveEx @ 0x1C0170F30 (IppInspectInjectReceiveEx.c)
 *     IppGetMaxBatchSize @ 0x1C017A10C (IppGetMaxBatchSize.c)
 *     IPSecPacketClearContextRcvPass1 @ 0x1C0187124 (IPSecPacketClearContextRcvPass1.c)
 *     IPSecIsSaSiteToSiteTunnelMode @ 0x1C018A800 (IPSecIsSaSiteToSiteTunnelMode.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C018E260 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 */

__int64 __fastcall IPSecNlReceiveDeTunneledDatagram(__int64 a1, __int64 a2, __int64 a3, int a4, __int64 a5)
{
  __int64 v5; // rbx
  int v9; // esi
  int v10; // ebp
  _DWORD *SecurityContext; // r12
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdi
  KIRQL v19; // [rsp+30h] [rbp-48h]

  v5 = 0LL;
  v9 = 1;
  v10 = *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL);
  SecurityContext = (_DWORD *)IpSecGetSecurityContext(a2);
  if ( (unsigned int)IPSecIsSaSiteToSiteTunnelMode(a3) )
  {
    v9 = *(_DWORD *)(a3 + 368);
    v10 = *(_DWORD *)(a3 + 372);
  }
  if ( (*SecurityContext & 0x8000000) != 0 && (unsigned int)IppGetMaxBatchSize() )
  {
    IPSecPacketClearContextRcvPass1(a2);
    if ( (*SecurityContext & 0x20000000) != 0 )
    {
      NetioReferenceNetBufferList(a2);
      IppInspectInjectReceiveEx(a4, v9, v10, 0, a2, 1, v19, 0, 0);
      return v5;
    }
    v14 = IPsecAddRecvPacketToTunnelPacketQueue(a2, a3, a4, v9, v10);
    goto LABEL_10;
  }
  v15 = NetioAllocateAndReferenceCloneNetBufferList(a2, 0LL, v12, v13);
  v17 = v15;
  if ( !v15 )
  {
    v14 = WfpReportAppErrorAsNtStatus(v16, (int)"IPSecNlReceiveDeTunneledDatagram", -1073741670);
LABEL_10:
    v5 = v14;
    if ( v14 )
      WfpReportErrorIPSec(v14, "IPSecNlReceiveDeTunneledDatagram");
    return v5;
  }
  *(_QWORD *)(v15 + 144) = 0LL;
  v5 = WfpSignalIPsecDecryptComplete(v15, a4, *(_DWORD *)(*(_QWORD *)(a5 + 8) + 8LL));
  if ( v5 )
  {
    v5 = 0LL;
    IppInspectInjectReceive(a4, v9, v10, 0, v17);
  }
  return v5;
}
