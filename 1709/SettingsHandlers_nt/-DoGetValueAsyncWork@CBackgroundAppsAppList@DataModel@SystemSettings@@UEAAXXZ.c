/*
 * XREFs of ?DoGetValueAsyncWork@CBackgroundAppsAppList@DataModel@SystemSettings@@UEAAXXZ @ 0x1800922B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ @ 0x180093A04 (-_UpdateAppSetting@CBackgroundAppsAppList@DataModel@SystemSettings@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CBackgroundAppsAppList::DoGetValueAsyncWork(
        SystemSettings::DataModel::CBackgroundAppsAppList *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx

  if ( (int)RoInitialize(1LL) >= 0 )
  {
    SystemSettings::DataModel::CBackgroundAppsAppList::_UpdateAppSetting(this);
    RoUninitialize(v3, v2);
  }
}
