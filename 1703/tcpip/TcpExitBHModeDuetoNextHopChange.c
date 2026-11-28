/*
 * XREFs of TcpExitBHModeDuetoNextHopChange @ 0x1C01329FC
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0040220 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     ExitBHMode @ 0x1C00BB620 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqz @ 0x1C0132ABC (Template_pqqz.c)
 */

void __fastcall TcpExitBHModeDuetoNextHopChange(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD v3[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 612) &= ~0x100000u;
  *(_WORD *)(a1 + 120) &= ~0x800u;
  *(_DWORD *)(a1 + 116) &= ~0x80000000;
  *(_BYTE *)(a1 + 169) = 0;
  ExitBHMode(a1);
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v2 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x800) != 0 )
      {
        v3[0] = a1;
        v3[1] = 0LL;
        Template_pqqz(
          v2,
          &TCP_BLACKHOLE_DETECTION_EXIT,
          v3,
          a1,
          *(_DWORD *)(a1 + 164),
          *(_DWORD *)(a1 + 180),
          L"next hop change on TCB");
      }
    }
  }
}
