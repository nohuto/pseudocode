/*
 * XREFs of TcpSwitchTcbInput @ 0x1C0137A94
 * Callers:
 *     TcpDeliverReceive @ 0x1C0058100 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C00A8940 (TcpAdvanceTcbRcvWnd.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpSwitchTcbInput(__int64 a1)
{
  __int64 result; // rax

  if ( (*(_BYTE *)(a1 + 602) & 0x10) != 0 )
  {
    result = *(_QWORD *)(a1 + 400) + *(_QWORD *)(a1 + 408);
    if ( result )
    {
      *(_QWORD *)(a1 + 440) = 0LL;
    }
    else
    {
      *(_QWORD *)(a1 + 440) = a1 + 416;
      result = *(unsigned int *)(a1 + 116);
      *(_DWORD *)(a1 + 116) = result ^ (result ^ (2 * result)) & 0x20000000;
    }
  }
  return result;
}
