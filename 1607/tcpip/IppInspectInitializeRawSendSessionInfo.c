/*
 * XREFs of IppInspectInitializeRawSendSessionInfo @ 0x1C009A170
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C009A1B4 (IppInitializeSessionState.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

__int64 __fastcall IppInspectInitializeRawSendSessionInfo(__int64 *a1, __int64 a2)
{
  __int64 v3; // rax
  __int64 v4; // rbx
  __int64 result; // rax

  v3 = FsbAllocate(SessionStatePool, a2);
  v4 = v3;
  if ( v3 )
  {
    IppInitializeSessionState(v3);
    *(_BYTE *)(v4 + 44) |= 1u;
    result = 0LL;
    *a1 = v4;
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 21LL, &WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids);
    }
    return 3221225626LL;
  }
  return result;
}
