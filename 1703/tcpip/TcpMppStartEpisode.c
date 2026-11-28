/*
 * XREFs of TcpMppStartEpisode @ 0x1C012B1B4
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C00628A0 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C012ACAC (TcpMppEventHandler.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 *     TcpMppStartEpoch @ 0x1C012B378 (TcpMppStartEpoch.c)
 *     Template_qqxxqqq @ 0x1C012BD2C (Template_qqxxqqq.c)
 *     WPP_SF_DDIIDDDD @ 0x1C012C094 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  v3 = a1;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C01E40CC, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C01E40B0 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C01E40B8;
    qword_1C01E40B8 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C01E4DF0 + 1, 1uLL);
    if ( dword_1C01DE0A4 == 1 )
    {
      if ( (dword_1C01E4FD4 & 0x40000) == 0
        || (Template_qqqqqq(
              a1,
              &TCP_MPP_NPP_EVALUATION,
              &MICROSOFT_TCPIP_PROVIDER,
              dword_1C01E4128,
              dword_1C01E412C,
              dword_1C01E4124,
              dword_1C01E411C,
              dword_1C01E4118,
              dword_1C01E4114),
            dword_1C01DE0A4 == 1) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          Template_qqxxqqq(
            a1,
            a2,
            v5,
            dword_1C01E4094,
            dword_1C01E4098,
            qword_1C01E40B0,
            qword_1C01E40B8,
            dword_1C01E4124,
            dword_1C01E4118,
            dword_1C01E4120);
      }
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41)
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_DDIIDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        a2,
        v5,
        (unsigned int)dword_1C01E4094,
        dword_1C01E4098,
        qword_1C01E40B0,
        qword_1C01E40B8,
        dword_1C01E4124,
        dword_1C01E4118,
        dword_1C01E4114,
        dword_1C01E4120);
    }
    return TcpMppStartEpoch(v3, v2, &qword_1C01E40B0);
  }
  return result;
}
