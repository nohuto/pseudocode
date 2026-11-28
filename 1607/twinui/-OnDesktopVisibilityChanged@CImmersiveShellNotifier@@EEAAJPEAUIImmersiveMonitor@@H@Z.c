/*
 * XREFs of ?OnDesktopVisibilityChanged@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@H@Z @ 0x18039C250
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18016E6C8 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveShellNotifier::OnDesktopVisibilityChanged(
        CImmersiveShellNotifier *this,
        struct IImmersiveMonitor *a2)
{
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 72));
  return 0LL;
}
