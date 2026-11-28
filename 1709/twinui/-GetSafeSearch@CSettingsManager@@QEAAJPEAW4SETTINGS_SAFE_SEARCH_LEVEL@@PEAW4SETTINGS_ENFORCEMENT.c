/*
 * XREFs of ?GetSafeSearch@CSettingsManager@@QEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F1B4
 * Callers:
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801F1870 (-GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4S.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_GetFamilySafetyLevel@CSettingsManager@@AEAA?AW4SearchRestriction@Internal@FamilySafety@Windows@@XZ @ 0x18020FFC8 (-_GetFamilySafetyLevel@CSettingsManager@@AEAA-AW4SearchRestriction@Internal@FamilySafety@Windows.c)
 */

__int64 __fastcall CSettingsManager::GetSafeSearch(
        CSettingsManager *this,
        SETTINGS_SAFE_SEARCH_LEVEL *pSafeSearchLevel,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  unsigned int cbSettingsSafeSearchLevel; // [rsp+40h] [rbp+8h] BYREF
  SETTINGS_SAFE_SEARCH_LEVEL safeSearchGroupPolicy; // [rsp+48h] [rbp+10h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwGetSafeSearchLock; // [rsp+58h] [rbp+20h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&srwGetSafeSearchLock, &this->_srwSafeSearchLock.SRWLock_);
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
