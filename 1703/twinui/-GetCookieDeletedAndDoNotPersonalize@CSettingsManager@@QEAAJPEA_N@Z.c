/*
 * XREFs of ?GetCookieDeletedAndDoNotPersonalize@CSettingsManager@@QEAAJPEA_N@Z @ 0x18022BD0C
 * Callers:
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180214C30 (-ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z @ 0x180214CB0 (-ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSettingsManager::GetCookieDeletedAndDoNotPersonalize(
        CSettingsManager *this,
        bool *pfCookieDeletedAndDoNotPersonalize)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwCookieDeletedAndDoNotPersonalize; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwCookieDeletedAndDoNotPersonalize,
    &this->_srwCookieDeletedAndDoNotPersonalizeLock.SRWLock_);
  *pfCookieDeletedAndDoNotPersonalize = this->_fCookieDeletedAndDoNotPersonalize;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwCookieDeletedAndDoNotPersonalize);
  return 0LL;
}
