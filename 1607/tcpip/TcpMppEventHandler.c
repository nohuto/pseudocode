/*
 * XREFs of TcpMppEventHandler @ 0x1C012B5B4
 * Callers:
 *     TcpMppNotifyConsumerStop @ 0x1C012B6E8 (TcpMppNotifyConsumerStop.c)
 * Callees:
 *     TcpMppEvaluateFootprint @ 0x1C012B3E4 (TcpMppEvaluateFootprint.c)
 *     TcpMppStartEpisode @ 0x1C012BA80 (TcpMppStartEpisode.c)
 *     TcpMppStartEpoch @ 0x1C012BC3C (TcpMppStartEpoch.c)
 *     TcpMppStopEpisode @ 0x1C012BF78 (TcpMppStopEpisode.c)
 *     TcpMppStopEpoch @ 0x1C012C17C (TcpMppStopEpoch.c)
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
      if ( LODWORD(TcpMpcb[2 * (qword_1C01CF020 & 1) + 1]) || !dword_1C01CF038 )
        TcpMppStartEpoch((unsigned int)a1[1], (unsigned int)a1[2], 0LL);
      else
        TcpMppStopEpisode();
    }
    return;
  }
  v3 = _InterlockedCompareExchange(&dword_1C01CF038, a1[4], a1[4] == 0);
  v4 = _InterlockedCompareExchange(&dword_1C01CF034, a1[3], a1[3] == 0);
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
  v7 = _InterlockedExchangeAdd(&dword_1C01CF0C0, 0);
  v8 = _InterlockedExchangeAdd(&dword_1C01CF0C4, 0);
  if ( !v6 && v7 && v8 > v7 )
    goto LABEL_13;
LABEL_15:
  v9 = a1[4];
  if ( v9 != v3 && v9 && !_InterlockedExchangeAdd(&dword_1C01CF06C, 0) )
    _InterlockedIncrement64((_QWORD *)&xmmword_1C01CFDC0 + 1);
}
