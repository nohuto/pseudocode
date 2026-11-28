/*
 * XREFs of ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18022BE6C
 * Callers:
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F460 (-GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4S.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180059160 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800B9684 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x18022CC80 (-_GetFamilySafetyLevel@CSettingsManager@@AEAA-AW4SearchRestriction@Internal@FamilySafety@Windows.c)
 */

__int64 __fastcall CSettingsManager::GetSafeSearch(
        CSettingsManager *this,
        SETTINGS_SAFE_SEARCH_LEVEL *pSafeSearchLevel,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  unsigned int cbSettingsSafeSearchLevel; // [rsp+40h] [rbp+8h] BYREF
  SETTINGS_SAFE_SEARCH_LEVEL safeSearchGroupPolicy; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwGetSafeSearchLock; // [rsp+58h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > *)&srwGetSafeSearchLock,
    &this->_srwSafeSearchLock.SRWLock_);
  *pSafeSearchLevel = this->_SafeSearch;
  *pSettingsEnforcementLevel = !this->_fSafeSearchUsingDefault;
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwGetSafeSearchLock);
  cbSettingsSafeSearchLevel = 4;
  if ( CSettingsManager::_GetFamilySafetyLevel(this) == SearchRestriction_SafeSearch )
  {
    *pSafeSearchLevel = SAFE_SEARCH_STRICT;
    *pSettingsEnforcementLevel = ENFORCEMENT_FAMILYSAFETY;
  }
  else if ( (int)SHWindowsPolicyGetValue(
                   &POLID_ConnectedSearchSafeSearch,
                   &safeSearchGroupPolicy,
                   &cbSettingsSafeSearchLevel) >= 0
         && safeSearchGroupPolicy )
  {
    *pSafeSearchLevel = safeSearchGroupPolicy;
    *pSettingsEnforcementLevel = ENFORCEMENT_GROUPPOLICY;
  }
  return 0LL;
}
