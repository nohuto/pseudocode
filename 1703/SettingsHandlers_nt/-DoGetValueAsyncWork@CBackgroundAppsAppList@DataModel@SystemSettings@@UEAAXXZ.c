/*
 * XREFs of ?DoGetValueAsyncWork@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x180096C50
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180097F10 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CBackgroundAppsAppList *this)
{
  __int64 v2; // rcx

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting(this);
    RoUninitialize(v2);
  }
}
