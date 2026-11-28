/*
 * XREFs of IppStartSessionManager @ 0x1C00AF4E0
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C00B02E8 (IppInitializeSessionState.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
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
      dword_1C01F3068 = 16711935;
      _InterlockedExchangeAdd(&IpModuleStatus, 1u);
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_bb06ee2f1ead3e1c7f0d754e9a9ba5db_Traceguids);
    }
    FsbDestroyPool(SessionStatePool);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_bb06ee2f1ead3e1c7f0d754e9a9ba5db_Traceguids);
  }
  return 3221225626LL;
}
