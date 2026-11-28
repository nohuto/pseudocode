/*
 * XREFs of IppStartSessionManager @ 0x1C00A3610
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00A36D4 (IppInitializeSessionState.c)
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 */

__int64 IppStartSessionManager()
{
  SessionStatePool = FsbCreatePool(128LL, 0LL, 1936937033LL, 0LL);
  if ( SessionStatePool )
  {
    MulticastSessionStatePool = FsbCreatePool(64LL, 0LL, 1936937033LL, 0LL);
    if ( MulticastSessionStatePool )
    {
      IppInitializeSessionState(&IppSendDirectSessionState);
      dword_1C01BAD68 = 16711935;
      _InterlockedExchangeAdd(&IpModuleStatus, 1u);
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids);
    }
    FsbDestroyPool(SessionStatePool);
  }
  else if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_2472e629bd84500456ad748b1816a4c3_Traceguids);
  }
  return 3221225626LL;
}
