/*
 * XREFs of TcpTimerProcessorAddHandler @ 0x1C01273EC
 * Callers:
 *     TcpProcessorAddHandler @ 0x1C0119044 (TcpProcessorAddHandler.c)
 * Callees:
 *     TcpTimerInitializeTimer @ 0x1C00A2530 (TcpTimerInitializeTimer.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 */

__int64 __fastcall TcpTimerProcessorAddHandler(int ProcIndex, int a2)
{
  __int64 v2; // rbx

  v2 = (unsigned int)ProcIndex;
  switch ( a2 )
  {
    case 0:
      return 0LL;
    case 1:
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0x10u,
          (__int64)&WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids,
          ProcIndex);
      }
      TcpTimerInitializeTimer((char *)&TimerTable[51 * v2], v2);
      return 0LL;
    case 2:
      return 0LL;
  }
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0x11u, (__int64)&WPP_046415e8c8fa3cce7bf9b4c561aa9268_Traceguids, a2);
  }
  return 3221225485LL;
}
