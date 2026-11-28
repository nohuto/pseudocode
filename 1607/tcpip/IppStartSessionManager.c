/*
 * XREFs of IppStartSessionManager @ 0x1C009AF10
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C009A1B4 (IppInitializeSessionState.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 */

__int64 IppStartSessionManager()
{
  SessionStatePool = FsbCreatePool(128LL, 0LL, 1936937033LL, 0LL);
  if ( SessionStatePool )
  {
    MulticastSessionStatePool = FsbCreatePool(64LL, 0LL, 1936937033LL, 0LL);
    if ( MulticastSessionStatePool )
    {
      IppInitializeSessionState((__int64)&IppSendDirectSessionState);
      dword_1C01CBFA8 = 16711935;
      _InterlockedExchangeAdd(&IpModuleStatus, 1u);
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids);
    }
    FsbDestroyPool(SessionStatePool);
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_943cfcd5b35b346715be0f0f76ba4fa6_Traceguids);
  }
  return 3221225626LL;
}
