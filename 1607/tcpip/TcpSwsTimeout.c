/*
 * XREFs of TcpSwsTimeout @ 0x1C007BA74
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpTcbDelay @ 0x1C00030E4 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Template_pqpqqp @ 0x1C011C66C (Template_pqpqqp.c)
 */

void __fastcall TcpSwsTimeout(__int64 a1)
{
  __int64 v1; // rbx
  _QWORD v2[2]; // [rsp+50h] [rbp-28h] BYREF

  *(_DWORD *)(a1 + 588) &= ~0x100u;
  v1 = a1;
  if ( dword_1C01C9064 == 1 )
  {
    if ( !TcpipTraceFiltersExist || (LODWORD(a1) = 4096, (*(_WORD *)(v1 + 586) & 0x1000) != 0) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x20000) != 0 )
      {
        v2[1] = 0LL;
        v2[0] = v1;
        Template_pqpqqp(a1, (unsigned int)&TCP_SWS_AVOIDANCE_END, (unsigned int)v2, v1, 0, 0, 0, 0, 0);
      }
    }
  }
  *(_DWORD *)(v1 + 116) |= 0x210000u;
  TcpTcbDelay(v1, HIDWORD(KeGetPcr()[1].LockArray));
}
