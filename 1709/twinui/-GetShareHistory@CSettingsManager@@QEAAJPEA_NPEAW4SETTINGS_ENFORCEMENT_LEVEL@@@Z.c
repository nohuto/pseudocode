/*
 * XREFs of ?GetShareHistory@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F314
 * Callers:
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801F1B40 (-GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@.c)
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801F1C20 (-GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_L.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003634C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x180069628 (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A71A0 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ @ 0x180201FA0 (-ClearAllCookies@CConnectedSearchTransport@@QEAAJXZ.c)
 */

__int64 __fastcall CSettingsManager::GetShareHistory(
        CSettingsManager *this,
        bool *pfShareHistory,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  CConnectedSearchTransport *v6; // rcx
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive srwCookieDeletedAndDoNotPersonalize; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&srwCookieDeletedAndDoNotPersonalize,
    &this->_srwShareHistoryLock.SRWLock_);
  *pfShareHistory = this->_fShareHistory;
  *pSettingsEnforcementLevel = !this->_fShareHistoryUsingDefault;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockShared *)&srwCookieDeletedAndDoNotPersonalize);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(
    &srwCookieDeletedAndDoNotPersonalize,
    &this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
  if ( *pfShareHistory )
  {
    if ( this->_fCookieDeletedAndDoNotPersonalize
      && (int)CConnectedSearchTransport::ClearAllCookies(v6) >= 0
      && SHRegSetBOOL(
           (HKEY__ *)0xFFFFFFFF80000001LL,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
           L"ConnectedSearchAnonymousMode",
           0) >= 0 )
    {
      this->_fCookieDeletedAndDoNotPersonalize = 0;
    }
  }
  else if ( !this->_fCookieDeletedAndDoNotPersonalize
         && (int)CConnectedSearchTransport::ClearAllCookies(v6) >= 0
         && SHRegSetBOOL(
              (HKEY__ *)0xFFFFFFFF80000001LL,
              L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch",
              L"ConnectedSearchAnonymousMode",
              1) >= 0 )
  {
    this->_fCookieDeletedAndDoNotPersonalize = 1;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((XWinRT::detail::LockHolder<XWinRT::SRWLock,XWinRT::detail::AcquireWrite> *)&srwCookieDeletedAndDoNotPersonalize);
  return 0LL;
}
