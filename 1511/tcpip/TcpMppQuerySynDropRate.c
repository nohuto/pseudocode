/*
 * XREFs of TcpMppQuerySynDropRate @ 0x1C0124FD8
 * Callers:
 *     TcpEnterReceiveDpc @ 0x1C012B6F8 (TcpEnterReceiveDpc.c)
 * Callees:
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 */

__int64 __fastcall TcpMppQuerySynDropRate(__int64 a1, signed __int32 *a2, _DWORD *a3, int a4)
{
  int v8; // ebx
  BOOL v9; // r14d
  int v10; // ebp
  signed int ActiveProcessorCount; // eax
  __int64 v12; // rsi
  __int64 v13; // r15
  signed __int32 v14; // edx
  signed __int32 v15; // eax
  __int64 result; // rax

  v8 = 0;
  v9 = KeReadStateEvent(HighNonPagedPoolEvent) != 0;
  if ( !v9 || *(_WORD *)(a1 + 2) )
  {
    if ( (*(_DWORD *)a1 & 1) != v9 && !v9 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41)
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_88fe713d8212ec0534246ffd64192ae6_Traceguids,
          0);
      }
      v10 = a4 + 10;
      if ( !v10 )
        v10 = 1;
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 0 )
      {
        v12 = 0LL;
        v13 = (unsigned int)ActiveProcessorCount;
        do
        {
          TcpTimerUpdateNextExpirationTick((__int64)&TimerTable[v12], v10);
          v12 += 48LL;
          --v13;
        }
        while ( v13 );
      }
    }
    do
    {
      v14 = *a2;
      v15 = _InterlockedExchangeAdd((volatile signed __int32 *)&qword_1C01BDD80, 0);
      *a2 = v15;
      *a3 = TcpMpcb[2 * (v15 & 1) + 1];
    }
    while ( v14 != v15 );
  }
  else
  {
    *a3 = 0;
  }
  *(_WORD *)(a1 + 2) = *(_WORD *)a3;
  LOBYTE(v8) = v9;
  result = (v8 ^ *(_DWORD *)a1) & 1;
  *(_DWORD *)a1 ^= result;
  return result;
}
