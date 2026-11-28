/*
 * XREFs of ?OnSingletonDeinit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800493B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  if ( *((_BYTE *)this + 216) )
    CoUninitialize();
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ClearMaps(this);
}
