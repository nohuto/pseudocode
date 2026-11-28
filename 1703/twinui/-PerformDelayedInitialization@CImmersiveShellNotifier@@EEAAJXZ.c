/*
 * XREFs of ?PerformDelayedInitialization@CImmersiveShellNotifier@@EEAAJXZ @ 0x18003B4E0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18003B0FC (-_PublishWNFMonitorModeState@CImmersiveShellNotifier@@AEAAXXZ.c)
 *     ?_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ @ 0x18003B2CC (-_PublishCurrentImmersiveMonitorState@CImmersiveShellNotifier@@AEAAXXZ.c)
 */

__int64 __fastcall CImmersiveShellNotifier::PerformDelayedInitialization(CImmersiveShellNotifier *this)
{
  CImmersiveShellNotifier *v1; // rbx

  v1 = (CImmersiveShellNotifier *)((char *)this - 16);
  LOBYTE(this->_spDesktopVisibilityService.ptr_) = 1;
  CImmersiveShellNotifier::_PublishWNFMonitorModeState((CImmersiveShellNotifier *)((char *)this - 16));
  CImmersiveShellNotifier::_PublishCurrentImmersiveMonitorState(v1);
  return 0LL;
}
