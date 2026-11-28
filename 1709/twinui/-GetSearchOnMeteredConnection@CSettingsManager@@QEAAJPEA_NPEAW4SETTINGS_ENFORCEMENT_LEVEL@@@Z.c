/*
 * XREFs of ?GetSearchOnMeteredConnection@CSettingsManager@@QEAAJPEA_NPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x18020F240
 * Callers:
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z @ 0x1801F1AB0 (-GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORC.c)
 * Callees:
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180035AB0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x1800A9104 (-InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 */

__int64 __fastcall CSettingsManager::GetSearchOnMeteredConnection(
        CSettingsManager *this,
        bool *pfSearchOnMeteredConnection,
        SETTINGS_ENFORCEMENT_LEVEL *pSettingsEnforcementLevel)
{
  int v6; // eax
  SETTINGS_ENFORCEMENT_LEVEL v7; // ebx
  Microsoft::WRL::Wrappers::Details::SyncLockShared srwSearchOnMeteredConnectionLock; // [rsp+48h] [rbp+20h] BYREF

  v6 = SHWindowsPolicy(&POLID_ConnectedSearchUseWebOverMeteredConnections);
  v7 = ENFORCEMENT_DEFAULT;
  if ( v6 < 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(
      &srwSearchOnMeteredConnectionLock,
      &this->_srwSearchOnMeteredConnectionLock.SRWLock_);
    LOBYTE(v7) = !this->_fSearchOnMeteredConnectionUsingDefault;
    *pfSearchOnMeteredConnection = this->_fSearchOnMeteredConnection;
    *pSettingsEnforcementLevel = v7;
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&srwSearchOnMeteredConnectionLock);
  }
  else
  {
    *pSettingsEnforcementLevel = ENFORCEMENT_GROUPPOLICY;
    *pfSearchOnMeteredConnection = v6 != 0;
  }
  return 0LL;
}
