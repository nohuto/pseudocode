/*
 * XREFs of ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x18020F0AC
 * Callers:
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801F7250 (-ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x1801F72D0 (-ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSettingsManager::GetCookieDeletedAndDoNotPersonalize(
        CSettingsManager *this,
        bool *pfCookieDeletedAndDoNotPersonalize)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwCookieDeletedAndDoNotPersonalize; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    &srwCookieDeletedAndDoNotPersonalize,
    &this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
  *pfCookieDeletedAndDoNotPersonalize = this->_fCookieDeletedAndDoNotPersonalize;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwCookieDeletedAndDoNotPersonalize);
  return 0LL;
}
