/*
 * XREFs of TcpExitBHModeDuetoNextHopChange @ 0x1C0135694
 * Callers:
 *     TcpUpdatePathInfoTcb @ 0x1C0059000 (TcpUpdatePathInfoTcb.c)
 * Callees:
 *     ExitBHMode @ 0x1C00C2DFC (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqqz @ 0x1C0135750 (Template_pqqz.c)
 */

void __fastcall TcpExitBHModeDuetoNextHopChange(__int64 a1)
{
  __int64 v2; // rcx
  _QWORD v3[2]; // [rsp+40h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 588) &= ~0x400000u;
  *(_WORD *)(a1 + 120) &= ~0x800u;
  *(_DWORD *)(a1 + 116) &= ~0x80000000;
  *(_BYTE *)(a1 + 169) = 0;
  ExitBHMode(a1);
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v2 = 4096LL, (*(_WORD *)(a1 + 586) & 0x1000) != 0) )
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
