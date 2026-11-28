/*
 * XREFs of TcpExitBHModeDuetoAckRcved @ 0x1C00A9138
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C0030F38 (TcpNotifyTcbDelay.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 * Callees:
 *     ExitBHMode @ 0x1C00A9218 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqz @ 0x1C01393F0 (McTemplateK0pqqz.c)
 */

__int64 __fastcall TcpExitBHModeDuetoAckRcved(__int64 a1)
{
  __int64 result; // rax
  _QWORD v3[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_BYTE *)(a1 + 169) = 0;
  *(_WORD *)(a1 + 120) &= ~0x800u;
  ExitBHMode();
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
  {
    v3[0] = a1;
    v3[1] = 0LL;
    McTemplateK0pqqz(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_BLACKHOLE_DETECTION_EXIT,
      (unsigned int)v3,
      a1,
      *(_DWORD *)(a1 + 164),
      *(_DWORD *)(a1 + 180),
      (__int64)L"full ack received");
  }
  result = *(unsigned int *)(a1 + 180);
  *(_DWORD *)(a1 + 164) = result;
  return result;
}
