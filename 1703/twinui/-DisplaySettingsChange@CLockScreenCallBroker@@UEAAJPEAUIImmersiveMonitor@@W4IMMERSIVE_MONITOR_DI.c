/*
 * XREFs of ?DisplaySettingsChange@CLockScreenCallBroker@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x1802FD460
 * Callers:
 *     <none>
 * Callees:
 *     ?_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ @ 0x1802FD944 (-_CreateLayoutService@CLockScreenCallBroker@@AEAAJXZ.c)
 */

__int64 __fastcall CLockScreenCallBroker::DisplaySettingsChange(
        CLockScreenCallBroker *this,
        IImmersiveMonitor *__formal,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  if ( (changeFlags & 0x22) != 0 )
    CLockScreenCallBroker::_CreateLayoutService((CLockScreenCallBroker *)((char *)this - 40));
  return 0LL;
}
