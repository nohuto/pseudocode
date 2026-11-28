/*
 * XREFs of TcpMppEventHandler @ 0x1C0130988
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1C0130AD0 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     TcpMppEvaluateFootprint @ 0x1C01307B4 (TcpMppEvaluateFootprint.c)
 *     TcpMppStartEpisode @ 0x1C0130E94 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C0131064 (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C01313B4 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C01315B0 (TcpMppStopEpoch.c)
 */

void __fastcall TcpMppEventHandler(int *a1)
{
  int v2; // ecx
  signed __int32 v3; // edi
  signed __int32 v4; // eax
  int v5; // ecx
  int v6; // edx
  bool v7; // al
  unsigned __int32 v8; // eax
  unsigned __int32 v9; // ecx
  int v10; // eax

  v2 = *a1;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      TcpMppStopEpoch();
      if ( LODWORD(TcpMpcb[2 * (qword_1C01F6020 & 1) + 1]) || !dword_1C01F6038 )
        TcpMppStartEpoch((unsigned int)a1[1], (unsigned int)a1[2], 0LL);
      else
        TcpMppStopEpisode();
    }
    return;
  }
  v3 = _InterlockedCompareExchange(&dword_1C01F6038, a1[4], a1[4] == 0);
  v4 = _InterlockedCompareExchange(&dword_1C01F6034, a1[3], a1[3] == 0);
  v5 = a1[3];
  v6 = a1[4];
  if ( v4 == v5 )
  {
    v8 = _InterlockedExchangeAdd(&dword_1C01F60C0, 0);
    v9 = _InterlockedExchangeAdd(&dword_1C01F60C4, 0);
    if ( !v6 && v8 && v9 > v8 )
    {
LABEL_14:
      if ( TcpMppEvaluateFootprint() )
        TcpMppStartEpisode((unsigned int)a1[1], (unsigned int)a1[2]);
      goto LABEL_16;
    }
    v7 = 0;
  }
  else
  {
    v7 = v5 != 0;
  }
  if ( v7 )
    goto LABEL_14;
LABEL_16:
  v10 = a1[4];
  if ( v10 != v3 && v10 && !_InterlockedExchangeAdd(&dword_1C01F606C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C01F6D60 + 1);
}
