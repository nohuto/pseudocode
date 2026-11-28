/*
 * XREFs of TcpMppStartEpoch @ 0x1C0131064
 * Callers:
 *     TcpMppEventHandler @ 0x1C0130988 (TcpMppEventHandler.c)
 *     TcpMppStartEpisode @ 0x1C0130E94 (TcpMppStartEpisode.c)
 * Callees:
 *     McTemplateK0qqqqqq @ 0x1C0122FEC (McTemplateK0qqqqqq.c)
 *     McTemplateK0qqqxxqqqqq @ 0x1C0130538 (McTemplateK0qqqxxqqqqq.c)
 *     WPP_SF_DDDIIDDDDD @ 0x1C01318DC (WPP_SF_DDDIIDDDDD.c)
 */

PDEVICE_OBJECT *__fastcall TcpMppStartEpoch(unsigned int a1, int a2, __int64 *a3)
{
  __int64 v3; // rsi
  unsigned int v4; // ebp
  __int64 v6; // rax
  __int64 v7; // r9
  unsigned int *v8; // rbx
  __int64 *v9; // rdi
  unsigned __int32 v10; // r8d
  unsigned __int32 v11; // edx
  unsigned __int32 v12; // r10d
  signed __int32 v13; // ecx
  unsigned int v14; // eax
  unsigned __int64 v15; // r8
  int v16; // eax
  int v17; // ecx
  unsigned int v18; // esi
  PDEVICE_OBJECT *result; // rax

  v3 = a1;
  v4 = qword_1C01F6020 & 1;
  if ( a3 )
    v6 = *a3;
  else
    v6 = MEMORY[0xFFFFF78000000014];
  qword_1C01F6040 = v6;
  qword_1C01F6048 = v6;
  v7 = 2LL * (((_DWORD)qword_1C01F6020 - 1) & 1);
  dword_1C01F602C = dword_1C01F6034;
  dword_1C01F6030 = dword_1C01F6038;
  TcpMpcb[v7] = v6 - 8000000;
  if ( !_InterlockedExchangeAdd(&dword_1C01F6070, 0) )
  {
    v8 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    *v8 = 0;
    v9 = &TcpMpcb[v7 + 1];
LABEL_6:
    *(_DWORD *)v9 = 0;
    goto LABEL_20;
  }
  v10 = _InterlockedExchangeAdd(&dword_1C01F60B8, 0);
  v11 = _InterlockedExchangeAdd(&dword_1C01F60B4, 0);
  v12 = _InterlockedExchangeAdd(&dword_1C01F60C4, 0);
  if ( v10 == -1 )
  {
    v13 = _InterlockedExchangeAdd(&dword_1C01F60BC, 0);
    v10 = _InterlockedCompareExchange(&dword_1C01F60B8, v13, -1);
    if ( v10 == -1 )
      v10 = v13;
  }
  if ( v11 >= v10 || dword_1C01F60D4 )
  {
    v8 = (unsigned int *)&TcpMpcb[v7 + 1] + 1;
    v9 = &TcpMpcb[v7 + 1];
    if ( _InterlockedExchangeAdd(&dword_1C01F6038, 0) )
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
  _InterlockedAdd((_DWORD *)&qword_1C01F6020 + 1, 1u);
  v15 = 408 * v3;
  v16 = 800;
  if ( !LODWORD(TcpMpcb[v7 + 1]) )
    v16 = 20;
  v17 = v16 + a2;
  if ( !(v16 + a2) )
    v17 = 1;
  LODWORD(TimerTable[v15 / 8 + 47]) = v17;
  v18 = _InterlockedIncrement((volatile signed __int32 *)&qword_1C01F6020);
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
        McTemplateK0qqqxxqqqqq(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          2LL * v4,
          v15,
          v18,
          dword_1C01F6034,
          dword_1C01F6038,
          qword_1C01F6040,
          qword_1C01F6048,
          TcpMpcb[2 * v4 + 1],
          *(_DWORD *)v9,
          HIDWORD(TcpMpcb[2 * v4 + 1]),
          *v8,
          dword_1C01F60C4);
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
                                 v15,
                                 v18,
                                 dword_1C01F6034,
                                 dword_1C01F6038,
                                 qword_1C01F6040,
                                 qword_1C01F6048,
                                 TcpMpcb[2 * v4 + 1],
                                 *(_DWORD *)v9,
                                 HIDWORD(TcpMpcb[2 * v4 + 1]),
                                 *v8,
                                 dword_1C01F60C4);
  }
  return result;
}
