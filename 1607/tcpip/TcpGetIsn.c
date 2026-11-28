/*
 * XREFs of TcpGetIsn @ 0x1C0127618
 * Callers:
 *     TcpCompleteAcceptSynTcb @ 0x1C0129308 (TcpCompleteAcceptSynTcb.c)
 * Callees:
 *     MD5ComputeTransform @ 0x1C00727C8 (MD5ComputeTransform.c)
 *     TcpUpdateIsnPartition @ 0x1C0075280 (TcpUpdateIsnPartition.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     InetGetRandomRngNumber @ 0x1C0118FCC (InetGetRandomRngNumber.c)
 *     TcpTimerUpdateOnDemandQuotas @ 0x1C01274A4 (TcpTimerUpdateOnDemandQuotas.c)
 */

__int64 __fastcall TcpGetIsn(
        __int64 a1,
        const void *a2,
        const void *a3,
        __int16 a4,
        __int16 a5,
        char a6,
        unsigned int a7,
        unsigned __int32 a8)
{
  unsigned int v12; // edi
  __int64 v13; // rbp
  volatile signed __int32 *v14; // rbx
  int updated; // esi
  signed __int32 v16; // edi
  char *v17; // rbx
  char *v18; // rbx

  TcpTimerUpdateOnDemandQuotas(&TimerTable[51 * a7], a8);
  v12 = 0;
  v13 = *(_QWORD *)(*(_QWORD *)(a1 + 24) + 8LL * a7);
  v14 = (volatile signed __int32 *)(*(_QWORD *)(a1 + 32) + 12LL * (a6 & 3));
  if ( *((_DWORD *)v14 + 2) && _InterlockedExchangeAdd(v14 + 2, 0xFFFFFFFF) > 1 )
  {
    v12 = InetGetRandomRngNumber((_WORD *)(v13 + 80)) & 0x1FFF | 0x2000;
  }
  else if ( (a6 & 3u) % KeQueryActiveProcessorCountEx(0xFFFFu) != a7 )
  {
    updated = TcpUpdateIsnPartition(v14, a8);
    if ( updated )
    {
      _InterlockedDecrement(v14 + 2);
      v12 = updated * (InetGetRandomRngNumber((_WORD *)(v13 + 80)) & 0x1FFF | 0x2000);
    }
  }
  v16 = _InterlockedExchangeAdd(v14, v12);
  memmove((void *)(v13 + 16), a2, *(unsigned __int16 *)(a1 + 20));
  v17 = (char *)(*(unsigned __int16 *)(a1 + 20) + v13 + 16);
  memmove(v17, a3, *(unsigned __int16 *)(a1 + 22));
  v18 = &v17[*(unsigned __int16 *)(a1 + 22)];
  *(_WORD *)v18 = a4;
  *((_WORD *)v18 + 1) = a5;
  return v16 + (unsigned int)MD5ComputeTransform((int *)v13);
}
