/*
 * XREFs of TcpSwsTimeout @ 0x1C0127050
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C002D2CC (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqpqqp @ 0x1C011FF18 (McTemplateK0pqpqqp.c)
 */

void __fastcall TcpSwsTimeout(__int64 a1)
{
  GUID v2; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 612) &= ~0x100u;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
  {
    *(_QWORD *)v2.Data4 = 0LL;
    *(_QWORD *)&v2.Data1 = a1;
    McTemplateK0pqpqqp(&MICROSOFT_TCPIP_PROVIDER_Context, &TCP_SWS_AVOIDANCE_END, &v2, a1, 0, 0LL, 0, 0, 0LL);
  }
  *(_DWORD *)(a1 + 116) |= 0x210000u;
  TcpTcbDelay(a1, HIDWORD(KeGetPcr()[1].LockArray));
}
