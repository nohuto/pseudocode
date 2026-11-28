/*
 * XREFs of ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x18007D6F4
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x18007E1B0 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x180474364 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeController::ShouldForceDesktopMode(TabletModeController *this)
{
  __int64 result; // rax

  if ( this->m_tabletModeAvailable )
    return 0LL;
  result = 1LL;
  if ( this->m_mode != TABLETMODESTATE_TABLETMODE )
    return 0LL;
  return result;
}
