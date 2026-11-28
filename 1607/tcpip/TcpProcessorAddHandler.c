/*
 * XREFs of TcpProcessorAddHandler @ 0x1C0119044
 * Callers:
 *     TcpipProcessorAddCallback @ 0x1C0117CE0 (TcpipProcessorAddCallback.c)
 * Callees:
 *     TcpRepartitionState @ 0x1C0090428 (TcpRepartitionState.c)
 *     WPP_SF_d @ 0x1C0118264 (WPP_SF_d.c)
 *     TcpTimerProcessorAddHandler @ 0x1C01273EC (TcpTimerProcessorAddHandler.c)
 *     TcpIsnProcessorAddHandler @ 0x1C012776C (TcpIsnProcessorAddHandler.c)
 */

__int64 __fastcall TcpProcessorAddHandler(ULONG a1, unsigned int a2)
{
  int v4; // ebx
  TraceLoggingHProvider v5; // rcx
  unsigned __int16 v6; // dx
  int v8; // [rsp+40h] [rbp+18h] BYREF
  ULONG v9; // [rsp+44h] [rbp+1Ch]

  v4 = TcpTimerProcessorAddHandler(a1);
  if ( v4 >= 0 )
  {
    v4 = TcpIsnProcessorAddHandler(a1, a2);
    if ( v4 >= 0 )
    {
      if ( a2 == 1 )
      {
        v8 = 0;
        v9 = a1;
        v4 = TcpRepartitionState(&v8);
        if ( v4 < 0 )
        {
          v5 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v6 = 12;
            goto LABEL_18;
          }
        }
      }
      else
      {
        return 0;
      }
    }
    else
    {
      v5 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v6 = 11;
        goto LABEL_18;
      }
    }
  }
  else
  {
    v5 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v6 = 10;
LABEL_18:
      WPP_SF_d(*((_QWORD *)v5 + 3), v6, (__int64)&WPP_a2fdf528cee93805e2220aa44218fa39_Traceguids, v4);
    }
  }
  return (unsigned int)v4;
}
