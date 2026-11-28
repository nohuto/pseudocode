/*
 * XREFs of TcpExitBHModeDuetoTimeout @ 0x1C00BB540
 * Callers:
 *     TcpRetransmitTimeout @ 0x1C0062A28 (TcpRetransmitTimeout.c)
 * Callees:
 *     ExitBHMode @ 0x1C00BB620 (ExitBHMode.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqz @ 0x1C0132ABC (Template_pqqz.c)
 */

__int64 __fastcall TcpExitBHModeDuetoTimeout(__int64 a1)
{
  __int64 v2; // rcx
  __int64 result; // rax
  _QWORD v4[2]; // [rsp+40h] [rbp-28h] BYREF

  ExitBHMode();
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (v2 = 512LL, (*(_WORD *)(a1 + 610) & 0x200) != 0) )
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
          L"timeout on TCB");
      }
    }
  }
  result = *(unsigned int *)(a1 + 180);
  *(_DWORD *)(a1 + 164) = result;
  return result;
}
