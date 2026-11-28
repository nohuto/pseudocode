/*
 * XREFs of ?DisplaySettingsChange@CAudioFlyoutController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18043DE30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_OnScaleChange@CAudioFlyoutController@@AEAAXXZ @ 0x18043E6C8 (-_OnScaleChange@CAudioFlyoutController@@AEAAXXZ.c)
 */

__int64 __fastcall CAudioFlyoutController::DisplaySettingsChange(
        CAudioFlyoutController *this,
        IImmersiveMonitor *pMonitor,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags)
{
  char v3; // di
  int fIsPrimary; // [rsp+30h] [rbp+8h] BYREF

  v3 = changeFlags;
  if ( *(_QWORD *)&this->gap10 && pMonitor->IsPrimary(pMonitor, &fIsPrimary) >= 0 && fIsPrimary && (v3 & 0x2B) != 0 )
    CAudioFlyoutController::_OnScaleChange((CAudioFlyoutController *)((char *)this - 88));
  return 0LL;
}
