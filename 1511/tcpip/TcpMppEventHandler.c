/*
 * XREFs of TcpMppEventHandler @ 0x1C0124C78
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1C0124DAC (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     TcpMppEvaluateFootprint @ 0x1C0124AA8 (TcpMppEvaluateFootprint.c)
 *     TcpMppStartEpisode @ 0x1C0125140 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C01252FC (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C0125638 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C012583C (TcpMppStopEpoch.c)
 */

void __fastcall TcpMppEventHandler(int *a1)
{
  int v2; // ecx
  signed __int32 v3; // edi
  signed __int32 v4; // eax
  int v5; // ecx
  int v6; // edx
  unsigned __int32 v7; // eax
  unsigned __int32 v8; // ecx
  int v9; // eax

  v2 = *a1;
  if ( v2 )
  {
    if ( v2 == 1 )
    {
      TcpMppStopEpoch();
      if ( LODWORD(TcpMpcb[2 * (qword_1C01BDD80 & 1) + 1]) || !dword_1C01BDD98 )
        TcpMppStartEpoch((unsigned int)a1[1], (unsigned int)a1[2], 0LL);
      else
        TcpMppStopEpisode();
    }
    return;
  }
  v3 = _InterlockedCompareExchange(&dword_1C01BDD98, a1[4], a1[4] == 0);
  v4 = _InterlockedCompareExchange(&dword_1C01BDD94, a1[3], a1[3] == 0);
  v5 = a1[3];
  v6 = a1[4];
  if ( v4 != v5 )
  {
    if ( !v5 )
      goto LABEL_15;
LABEL_13:
    if ( TcpMppEvaluateFootprint() )
      TcpMppStartEpisode((unsigned int)a1[1], (unsigned int)a1[2]);
    goto LABEL_15;
  }
  v7 = _InterlockedExchangeAdd(&dword_1C01BDE20, 0);
  v8 = _InterlockedExchangeAdd(&dword_1C01BDE24, 0);
  if ( !v6 && v7 && v8 > v7 )
    goto LABEL_13;
LABEL_15:
  v9 = a1[4];
  if ( v9 != v3 && v9 && !_InterlockedExchangeAdd(&dword_1C01BDDCC, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C01BEAE0 + 1);
}
