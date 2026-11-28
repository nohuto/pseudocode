/*
 * XREFs of ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x180475140
 * Callers:
 *     ?DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180473EA0 (-DisplaySettingsChange@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DIS.c)
 *     ?MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z @ 0x180474120 (-MonitorAdded@TabletModeController@@UEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x18007D980 (-ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x180474364 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 */

void __fastcall TabletModeController::UpdateTabletModeAvailability(TabletModeController *this)
{
  bool m_tabletModeAvailable; // di

  m_tabletModeAvailable = this->m_tabletModeAvailable;
  if ( TabletModeController::ComputeTabletModeAvailability(this) != m_tabletModeAvailable )
  {
    this->m_tabletModeAvailable = !m_tabletModeAvailable;
    TabletModeController::OnTabletModeAvailabiltyUpdated(this);
  }
}
