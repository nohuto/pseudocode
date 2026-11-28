/*
 * XREFs of TcpExitBHModeDuetoAckRcved @ 0x1C00C2D88
 * Callers:
 *     TcpNotifyTcbDelay @ 0x1C00083E8 (TcpNotifyTcbDelay.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 * Callees:
 *     ExitBHMode @ 0x1C00C2DFC (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqz @ 0x1C0135750 (Template_pqqz.c)
 */

__int64 __fastcall TcpExitBHModeDuetoAckRcved(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _QWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_BYTE *)(a1 + 169) = 0;
  *(_WORD *)(a1 + 120) &= ~0x800u;
  ExitBHMode();
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v2 = 4096LL, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      {
        v4[0] = a1;
        v4[1] = 0LL;
        Template_pqqz(
          v2,
          &TCP_BLACKHOLE_DETECTION_EXIT,
          v4,
          a1,
          *(_DWORD *)(a1 + 164),
          *(_DWORD *)(a1 + 180),
          L"full ack received");
      }
    }
  }
  result = *(unsigned int *)(a1 + 180);
  *(_DWORD *)(a1 + 164) = result;
  return result;
}
