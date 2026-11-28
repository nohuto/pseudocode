/*
 * XREFs of ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x18053B184
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x18053A9F0 (-DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x18053AC10 (-MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x180107410 (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x18053AD04 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 */

void __fastcall TabletModeController::UpdateTabletModeAvailability(TabletModeController *this)
{
  char v1; // di

  v1 = *((_BYTE *)this + 640);
  if ( TabletModeController::ComputeTabletModeAvailability(this) != v1 )
  {
    *((_BYTE *)this + 640) = v1 == 0;
    TabletModeController::OnTabletModeAvailabiltyUpdated(this);
  }
}
