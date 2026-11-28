/*
 * XREFs of ?GetSearchOnMeteredConnectionEvenWhenRoaming@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18022BF78
 * Callers:
 *     ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F610 (-GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSettingsManager::GetSearchOnMeteredConnectionEvenWhenRoaming(
        CSettingsManager *this,
        bool *pfSearchOnMeteredConnectionEvenWhenRoaming,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwSearchOnMeteredConnectionLockEvenWhenRoaming; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwSearchOnMeteredConnectionLockEvenWhenRoaming,
    &this->_srwSearchOnMeteredConnectionEvenWhenRoamingLock.SRWLock_);
  *pfSearchOnMeteredConnectionEvenWhenRoaming = this->_fSearchOnMeteredConnectionEvenWhenRoaming;
  *pSettingsEnforcementLevel = !this->_fSearchOnMeteredConnectionEvenWhenRoamingUsingDefault;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwSearchOnMeteredConnectionLockEvenWhenRoaming);
  return 0LL;
}
