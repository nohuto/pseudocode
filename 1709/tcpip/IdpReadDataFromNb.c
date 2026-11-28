/*
 * XREFs of IdpReadDataFromNb @ 0x1C018F464
 * Callers:
 *     IPsecParseFwdPktIcmp @ 0x1C02361F4 (IPsecParseFwdPktIcmp.c)
 *     IPsecParseFwdPktTcp @ 0x1C02363D4 (IPsecParseFwdPktTcp.c)
 *     IPsecParseFwdPktUdp @ 0x1C0236488 (IPsecParseFwdPktUdp.c)
 *     IdpProcessInboundUdpPacket @ 0x1C0240704 (IdpProcessInboundUdpPacket.c)
 *     IdpProcessOutboundUdpPacket @ 0x1C0240990 (IdpProcessOutboundUdpPacket.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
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
