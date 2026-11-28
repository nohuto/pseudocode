/*
 * XREFs of WPP_SF_Sdd @ 0x1802E479C
 * Callers:
 *     ?_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW4LSAM_DOCK_LOCATION@@PEBGW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@I@Z @ 0x1802E429C (-_ShowContentionFlyoutForOrder@CLockScreenApplicationManager@@AEAAJPEAUHWND__@@AEBUtagRECT@@AEBW.c)
 *     ?Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z @ 0x1803FE520 (-Refresh@CPlayToCharmSession@@UEAAJPEAPEAG@Z.c)
 *     ?_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG3I_NPEA_N@Z @ 0x1804C9464 (-_AddAppAtOrder@CLockScreenApplicationManagerBase@@IEAAJPEAUHKEY__@@PEAU_SECURITY_ATTRIBUTES@@W4.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_Sdd(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, const wchar_t *_a1, int _a2, int _a3)
{
  __int64 v6; // rax
  __int64 v7; // rax
  __int64 v8; // rax

  if ( _a1 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _a1[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  v8 = 2 * v7;
  if ( !_a1 )
    _a1 = L"NULL";
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, _a1, v8, &_a2, 4LL, &_a3, 4LL, 0LL);
}
