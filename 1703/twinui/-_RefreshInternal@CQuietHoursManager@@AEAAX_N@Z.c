/*
 * XREFs of ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x180040520
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x1800401E0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x180040680 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x1803C9470 (-SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x1803C94E0 (-SetEntryTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z @ 0x1803C9540 (-SetExitTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z @ 0x1803C95A0 (-SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x1803C95F0 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 * Callees:
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x18004036C (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x180040574 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x1800405EC (-_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x1803C977C (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 */

void __fastcall CQuietHoursManager::_RefreshInternal(CQuietHoursManager *this, bool fFromRegistry)
{
  CQuietHoursManager *v3; // rcx

  if ( fFromRegistry )
    CQuietHoursManager::_ReadRegistryValues(this);
  v3 = this;
  if ( !this->_fQuietHoursEnabled
    || (CQuietHoursManager::_UpdateQuietHoursWindow(this),
        v3 = this,
        this->_usMinutesAfterMidnightQuietHoursBegins == this->_usMinutesAfterMidnightQuietHoursEnds) )
  {
    CQuietHoursManager::_CancelTimers(v3);
  }
  else
  {
    CQuietHoursManager::_UpdateTimers(this, QuietHoursTimerUpdateAll);
  }
  CQuietHoursManager::_EvaluatePolicy(this);
}
