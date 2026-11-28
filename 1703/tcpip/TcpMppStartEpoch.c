/*
 * XREFs of TcpMppStartEpoch @ 0x1C012B378
 * Callers:
 *     TcpMppEventHandler @ 0x1C012ACAC (TcpMppEventHandler.c)
 *     TcpMppStartEpisode @ 0x1C012B1B4 (TcpMppStartEpisode.c)
 * Callees:
 *     Template_qqqqqq @ 0x1C01226A4 (Template_qqqqqq.c)
 *     Template_qqqxxqqqqq @ 0x1C012BB64 (Template_qqqxxqqqqq.c)
 *     WPP_SF_DDDIIDDDDD @ 0x1C012BF40 (WPP_SF_DDDIIDDDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStartEpoch(unsigned int a1, int a2, __int64 *a3)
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
  int v15; // edx
  unsigned __int64 v16; // r8
  int v17; // eax
  __int64 v18; // rcx
  unsigned __int32 v19; // esi
  PDEVICE_OBJECT *result; // rax

  v3 = a1;
  v4 = qword_1C01E4080 & 1;
  if ( a3 )
    v6 = *a3;
  else
    v6 = MEMORY[0xFFFFF78000000014];
  qword_1C01E40A0 = v6;
  qword_1C01E40A8 = v6;
  dword_1C01E408C = dword_1C01E4094;
  v7 = 2LL * (((_DWORD)qword_1C01E4080 - 1) & 1);
  dword_1C01E4090 = dword_1C01E4098;
  TcpMpcb[v7] = v6 - 8000000;
  if ( !_InterlockedExchangeAdd(&dword_1C01E40D0, 0) )
  {
    v8 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    *v8 = 0;
    v9 = &TcpMpcb[v7 + 1];
LABEL_6:
    *(_DWORD *)v9 = 0;
    goto LABEL_20;
  }
  v10 = _InterlockedExchangeAdd(&dword_1C01E4118, 0);
  v11 = _InterlockedExchangeAdd(&dword_1C01E4114, 0);
  v12 = _InterlockedExchangeAdd(&dword_1C01E4124, 0);
  if ( v10 == -1 )
  {
    v13 = _InterlockedExchangeAdd(&dword_1C01E411C, 0);
    v10 = _InterlockedCompareExchange(&dword_1C01E4118, v13, -1);
    if ( v10 == -1 )
      v10 = v13;
  }
  if ( v11 >= v10 || dword_1C01E4134 )
  {
    v8 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v9 = &TcpMpcb[v7 + 1];
    if ( _InterlockedExchangeAdd(&dword_1C01E4098, 0) )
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
  _InterlockedAdd((_DWORD *)&qword_1C01E4080 + 1, 1u);
  v15 = (int)TimerTable;
  v16 = 408 * v3;
  v17 = 800;
  if ( !*(_DWORD *)v9 )
    v17 = 20;
  v18 = (unsigned int)(v17 + a2);
  if ( !(_DWORD)v18 )
    v18 = 1LL;
  LODWORD(TimerTable[v16 / 8 + 47]) = v18;
  v19 = _InterlockedIncrement((volatile signed __int32 *)&qword_1C01E4080);
  if ( dword_1C01DE0A4 == 1 )
  {
    if ( (dword_1C01E4FD4 & 0x40000) == 0
      || (Template_qqqqqq(
            v18,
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
        Template_qqqxxqqqqq(
          2 * v4,
          v15,
          v16,
          v19,
          dword_1C01E4094,
          dword_1C01E4098,
          qword_1C01E40A0,
          qword_1C01E40A8,
          TcpMpcb[2 * v4 + 1],
          *(_DWORD *)v9,
          HIDWORD(TcpMpcb[2 * v4 + 1]),
          *v8,
          dword_1C01E4124);
    }
  }
  result = &WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) )
  {
    result = (PDEVICE_OBJECT *)*((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (char)result < 0 )
      return (PDEVICE_OBJECT *)WPP_SF_DDDIIDDDDD(
                                 *((_QWORD *)WPP_GLOBAL_Control + 3),
                                 2LL * v4,
                                 v16,
                                 v19,
                                 dword_1C01E4094,
                                 dword_1C01E4098,
                                 qword_1C01E40A0,
                                 qword_1C01E40A8,
                                 TcpMpcb[2 * v4 + 1],
                                 *(_DWORD *)v9,
                                 HIDWORD(TcpMpcb[2 * v4 + 1]),
                                 *v8,
                                 dword_1C01E4124);
  }
  return result;
}
