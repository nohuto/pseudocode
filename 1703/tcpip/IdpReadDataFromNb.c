/*
 * XREFs of IdpReadDataFromNb @ 0x1C0180B64
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x1C0222668 (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x1C0222848 (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1C02228FC (IPsecParseFwdPktUdp.c)
 *     IdpProcessInboundUdpPacket @ 0x1C022C714 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C022C9A0 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 */

__int64 __fastcall IdpReadDataFromNb(struct _NET_BUFFER *a1, ULONG a2, void *a3, _QWORD *a4)
{
  __int64 v4; // rdi
  PVOID DataBuffer; // rax
  __int64 v9; // rcx

  v4 = 0LL;
  DataBuffer = NdisGetDataBuffer(a1, a2, a3, 1u, 0);
  *a4 = DataBuffer;
  if ( DataBuffer )
    NetioAdvanceNetBuffer(a1, a2);
  else
    v4 = WfpReportSysErrorAsNtStatus(v9, (int)"IdpReadDataFromNb", -1070170110);
  if ( v4 )
    WfpReportError(v4, (int)"IdpReadDataFromNb");
  return v4;
}
