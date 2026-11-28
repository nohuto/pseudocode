/*
 * XREFs of IppStartSessionManager @ 0x1C009AD30
 * Callers:
 *     <none>
 * Callees:
 *     IppInitializeSessionState @ 0x1C009BB38 (IppInitializeSessionState.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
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
      dword_1C01E1108 = 16711935;
      _InterlockedExchangeAdd(&IpModuleStatus, 1u);
      return 0LL;
    }
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 15LL, &WPP_eb51ab519e143aadd4a7074015fbcc6d_Traceguids);
    }
    FsbDestroyPool(SessionStatePool);
  }
  else if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
         && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
         && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 14LL, &WPP_eb51ab519e143aadd4a7074015fbcc6d_Traceguids);
  }
  return 3221225626LL;
}
