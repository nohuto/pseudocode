/*
 * XREFs of TcpMppQuerySynDropRate @ 0x1C012B030
 * Callers:
 *     TcpEnterReceiveDpc @ 0x1C013026C (TcpEnterReceiveDpc.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 *     WPP_SF_d @ 0x1C0116A10 (WPP_SF_d.c)
 */

__int64 __fastcall TcpMppQuerySynDropRate(__int64 a1, signed __int32 *a2, _DWORD *a3, int a4)
{
  BOOL v8; // edi
  int v9; // ebp
  signed int ActiveProcessorCount; // eax
  __int64 v11; // rsi
  __int64 v12; // r14
  signed __int32 v13; // edx
  signed __int32 v14; // ecx
  __int64 result; // rax

  v8 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
  if ( !v8 || *(_WORD *)(a1 + 2) )
  {
    if ( (*(_DWORD *)a1 & 1) != v8 && !v8 )
    {
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_86415e6c218d38b5e5fb56743d8b3ee7_Traceguids,
          0);
      }
      v9 = a4 + 10;
      if ( !v9 )
        v9 = 1;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v11 = 0LL;
        v12 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[v11], v9);
          v11 += 51LL;
          --v12;
        }
        while ( v12 );
      }
    }
    do
    {
      v13 = *a2;
      v14 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01E4080, 0);
      *a2 = v14;
      *a3 = TcpMpcb[2 * (v14 & 1) + 1];
    }
    while ( v13 != v14 );
  }
  else
  {
    *a3 = 0;
  }
  *(_WORD *)(a1 + 2) = *(_WORD *)a3;
  result = v8 | *(_DWORD *)a1 & 0xFFFFFFFE;
  *(_DWORD *)a1 = result;
  return result;
}
