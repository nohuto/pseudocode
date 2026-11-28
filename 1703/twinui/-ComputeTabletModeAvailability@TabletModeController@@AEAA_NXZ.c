/*
 * XREFs of ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x18007D980
 * Callers:
 *     ??0TabletModeController@@QEAA@XZ @ 0x18007D474 (--0TabletModeController@@QEAA@XZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x180475140 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x18007D8E0 (-GetConnectedMonitorCount@TabletModeController@@AEAAIXZ.c)
 *     ?IsPPIEdition@@YA_NXZ @ 0x1800CCB50 (-IsPPIEdition@@YA_NXZ.c)
 */

bool __fastcall TabletModeController::ComputeTabletModeAvailability(TabletModeController *this)
{
  return IsPPIEdition() || (unsigned int)TabletModeController::GetConnectedMonitorCount(this) == 1;
}
