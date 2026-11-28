/*
 * XREFs of TcpExitBHModeDuetoNextHopChange @ 0x1C01394BC
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0084F38 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     ExitBHMode @ 0x1C00A9218 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqz @ 0x1C01393F0 (McTemplateK0pqqz.c)
 */

void __fastcall TcpExitBHModeDuetoNextHopChange(__int64 a1)
{
  unsigned __int128 v2; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 612) &= ~0x100000u;
  *(_WORD *)(a1 + 120) &= ~0x800u;
  *(_DWORD *)(a1 + 116) &= ~0x80000000;
  *(_BYTE *)(a1 + 169) = 0;
  ExitBHMode(a1);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
  {
    v2 = (unsigned __int64)a1;
    McTemplateK0pqqz(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_BLACKHOLE_DETECTION_EXIT,
      (const GUID *)&v2,
      a1,
      *(_DWORD *)(a1 + 164),
      *(_DWORD *)(a1 + 180),
      L"next hop change on TCB");
  }
}
