/*
 * XREFs of ?DisplaySettingsChange@CImmersiveShellNotifier@@EEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180282CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180022074 (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x180022254 (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveShellNotifier::DisplaySettingsChange(
        CImmersiveShellNotifier *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  int fIsPrimary; // [rsp+40h] [rbp+18h] BYREF

  if ( (changeFlags & 0x68) != 0 )
    CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 88));
  if ( pMonitor->IsPrimary(pMonitor, &fIsPrimary) >= 0 && fIsPrimary )
    CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState((CImmersiveShellNotifier *)((char *)this - 88));
  return 0LL;
}
