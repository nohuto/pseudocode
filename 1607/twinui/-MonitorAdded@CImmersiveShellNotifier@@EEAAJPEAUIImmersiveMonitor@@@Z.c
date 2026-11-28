/*
 * XREFs of ?MonitorAdded@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@@Z @ 0x18039C230
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18016E6C8 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveShellNotifier::MonitorAdded(CImmersiveShellNotifier *this, struct IImmersiveMonitor *a2)
{
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 64));
  return 0LL;
}
