/*
 * XREFs of ?ComputeTabletModeAvailability@TabletModeController@@AEAA_NXZ @ 0x180107410
 * Callers:
 *     ??0TabletModeController@@QEAA@XZ @ 0x180106CDC (--0TabletModeController@@QEAA@XZ.c)
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x18053B184 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?IsPPIEdition@@YA_NXZ @ 0x180105B58 (-IsPPIEdition@@YA_NXZ.c)
 *     ?GetConnectedMonitorCount@TabletModeController@@AEAAIXZ @ 0x180107368 (-GetConnectedMonitorCount@TabletModeController@@AEAAIXZ.c)
 */

bool __fastcall TabletModeController::ComputeTabletModeAvailability(TabletModeController *this)
{
  return IsPPIEdition() || (unsigned int)TabletModeController::GetConnectedMonitorCount(this) == 1;
}
