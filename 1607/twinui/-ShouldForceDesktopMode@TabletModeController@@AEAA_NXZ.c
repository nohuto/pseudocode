/*
 * XREFs of ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x180106EF0
 * Callers:
 *     ?PerformDelayedInitialization@TabletModeController@@UEAAJXZ @ 0x180107C30 (-PerformDelayedInitialization@TabletModeController@@UEAAJXZ.c)
 *     ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x18053AD04 (-OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TabletModeController::ShouldForceDesktopMode(TabletModeController *this)
{
  __int64 result; // rax

  if ( *((_BYTE *)this + 640) )
    return 0LL;
  result = 1LL;
  if ( *((_DWORD *)this + 40) != 1 )
    return 0LL;
  return result;
}
