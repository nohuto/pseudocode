/*
 * XREFs of TcpMppStartEpisode @ 0x1C0130E94
 * Callers:
 *     TcpTimerMppTimeoutHandler @ 0x1C004E180 (TcpTimerMppTimeoutHandler.c)
 *     TcpMppEventHandler @ 0x1C0130988 (TcpMppEventHandler.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqxxqqq @ 0x1C01306EC (McTemplateK0qqxxqqq.c)
 *     TcpMppStartEpoch @ 0x1C0131064 (TcpMppStartEpoch.c)
 *     WPP_SF_DDIIDDDD @ 0x1C0131A30 (WPP_SF_DDIIDDDD.c)
 */

__int64 __fastcall TcpMppStartEpisode(unsigned int a1, __int64 a2)
{
  unsigned int v2; // ebx
  __int64 result; // rax
  __int64 v5; // r8
  __int64 v6; // rax

  v2 = a2;
  result = (unsigned int)_InterlockedCompareExchange(&dword_1C01F606C, 1, 0);
  if ( !(_DWORD)result )
  {
    v5 = MEMORY[0xFFFFF78000000014];
    qword_1C01F6050 = MEMORY[0xFFFFF78000000014];
    v6 = MEMORY[0xFFFFF78000000014] - qword_1C01F6058;
    qword_1C01F6058 = MEMORY[0xFFFFF78000000014];
    if ( v6 > 600000000 )
      _InterlockedAdd64((_QWORD *)&xmmword_1C01F6D50 + 1, 1uLL);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
    {
      if ( (dword_1C01F6F34 & 0x40000) == 0
        || (McTemplateK0qqqqqq(
              &MICROSOFT_TCPIP_PROVIDER_Context,
              &TCP_MPP_NPP_EVALUATION,
              &MICROSOFT_TCPIP_PROVIDER,
              dword_1C01F60C8,
              dword_1C01F60CC,
              dword_1C01F60C4,
              dword_1C01F60BC,
              dword_1C01F60B8,
              dword_1C01F60B4),
            *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1) )
      {
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
          McTemplateK0qqxxqqq(
            &MICROSOFT_TCPIP_PROVIDER_Context,
            a2,
            v5,
            dword_1C01F6034,
            dword_1C01F6038,
            qword_1C01F6050,
            qword_1C01F6058,
            dword_1C01F60C4,
            dword_1C01F60B8,
            dword_1C01F60C0);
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
        (unsigned int)dword_1C01F6034,
        dword_1C01F6038,
        qword_1C01F6050,
        qword_1C01F6058,
        dword_1C01F60C4,
        dword_1C01F60B8,
        dword_1C01F60B4,
        dword_1C01F60C0);
    }
    return TcpMppStartEpoch(a1, v2, &qword_1C01F6050);
  }
  return result;
}
