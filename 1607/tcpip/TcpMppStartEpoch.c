/*
 * XREFs of TcpMppStartEpoch @ 0x1C012BC3C
 * Callers:
 *     TcpMppEventHandler @ 0x1C012B5B4 (TcpMppEventHandler.c)
 *     TcpMppStartEpisode @ 0x1C012BA80 (TcpMppStartEpisode.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C01232F0 (Template_qqqqqq.c)
 *     Template_qqqxxqqqqq @ 0x1C012C420 (Template_qqqxxqqqqq.c)
 *     WPP_SF_DDDIIDDDDD @ 0x1C012C7D8 (WPP_SF_DDDIIDDDDD.c)
 */

TraceLoggingHProvider *__fastcall TcpMppStartEpoch(unsigned int a1, int a2, __int64 *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebp
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned int *v8; // rdi
  __int64 *v9; // rbx
  unsigned __int32 v10; // r9d
  unsigned __int32 v11; // edx
  unsigned __int32 v12; // r10d
  signed __int32 v13; // ecx
  unsigned int v14; // eax
  PKSPIN_LOCK v15; // rcx
  int v16; // edx
  unsigned __int64 v17; // r8
  int v18; // eax
  unsigned __int32 v19; // esi
  TraceLoggingHProvider *result; // rax

  v3 = a1;
  v4 = qword_1C01CF020 & 1;
  if ( a3 )
    v6 = *a3;
  else
    v6 = MEMORY[0xFFFFF78000000014];
  qword_1C01CF040 = v6;
  qword_1C01CF048 = v6;
  dword_1C01CF02C = dword_1C01CF034;
  v7 = 2LL * (((_DWORD)qword_1C01CF020 - 1) & 1);
  dword_1C01CF030 = dword_1C01CF038;
  TcpMpcb[v7] = v6 - 8000000;
  if ( !_InterlockedExchangeAdd(&dword_1C01CF070, 0) )
  {
    v8 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    *v8 = 0;
    v9 = &TcpMpcb[v7 + 1];
LABEL_6:
    *(_DWORD *)v9 = 0;
    goto LABEL_20;
  }
  v10 = _InterlockedExchangeAdd(&dword_1C01CF0B8, 0);
  v11 = _InterlockedExchangeAdd(&dword_1C01CF0B4, 0);
  v12 = _InterlockedExchangeAdd(&dword_1C01CF0C4, 0);
  if ( v10 == -1 )
  {
    v13 = _InterlockedExchangeAdd(&dword_1C01CF0BC, 0);
    v10 = _InterlockedCompareExchange(&dword_1C01CF0B8, v13, -1);
    if ( v10 == -1 )
      v10 = v13;
  }
  if ( v11 >= v10 || dword_1C01CF0D4 )
  {
    v8 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v9 = &TcpMpcb[v7 + 1];
    if ( _InterlockedExchangeAdd(&dword_1C01CF038, 0) )
    {
      *v8 = 0;
      goto LABEL_6;
    }
    *v8 = 6553;
    *(_DWORD *)v9 = 0xFFFF;
  }
  else
  {
    if ( v10 < v12 )
      v12 = v10;
    if ( v11 > v12 )
      v12 = v11;
    v8 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v9 = &TcpMpcb[v7 + 1];
    v14 = 6553 * (v12 - v11) / (v10 - v11);
    *v8 = v14;
    *(_DWORD *)v9 = 0xFFFF * v14 / 0x1999;
  }
LABEL_20:
  _InterlockedAdd((_DWORD *)&qword_1C01CF020 + 1, 1u);
  v15 = TimerTable;
  v16 = 20;
  if ( *(_DWORD *)v9 )
    v16 = 800;
  v17 = 408 * v3;
  v18 = v16 + a2;
  if ( !(v16 + a2) )
    v18 = 1;
  LODWORD(TimerTable[v17 / 8 + 47]) = v18;
  v19 = _InterlockedIncrement((volatile signed __int32 *)&qword_1C01CF020);
  if ( dword_1C01C9064 == 1 )
  {
    if ( (dword_1C01CFF34 & 0x40000) == 0
      || (Template_qqqqqq(
            (__int64)v15,
            &TCP_MPP_NPP_EVALUATION,
            &MICROSOFT_TCPIP_PROVIDER,
            dword_1C01CF0C8,
            dword_1C01CF0CC,
            dword_1C01CF0C4,
            dword_1C01CF0BC,
            dword_1C01CF0B8,
            dword_1C01CF0B4),
          dword_1C01C9064 == 1) )
    {
      if ( (Microsoft_Windows_TCPIPEnableBits & 0x1000000) != 0 )
        Template_qqqxxqqqqq(
          2 * v4,
          v16,
          v17,
          v19,
          dword_1C01CF034,
          dword_1C01CF038,
          qword_1C01CF040,
          qword_1C01CF048,
          TcpMpcb[2 * v4 + 1],
          *(_DWORD *)v9,
          HIDWORD(TcpMpcb[2 * v4 + 1]),
          *v8,
          dword_1C01CF0C4);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (TraceLoggingHProvider *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (TraceLoggingHProvider *)WPP_SF_DDDIIDDDDD(
                                        *((_QWORD *)WPP_GLOBAL_Control + 3),
                                        2LL * v4,
                                        v17,
                                        v19,
                                        dword_1C01CF034,
                                        dword_1C01CF038,
                                        qword_1C01CF040,
                                        qword_1C01CF048,
                                        TcpMpcb[2 * v4 + 1],
                                        *(_DWORD *)v9,
                                        HIDWORD(TcpMpcb[2 * v4 + 1]),
                                        *v8,
                                        dword_1C01CF0C4);
  }
  return result;
}
