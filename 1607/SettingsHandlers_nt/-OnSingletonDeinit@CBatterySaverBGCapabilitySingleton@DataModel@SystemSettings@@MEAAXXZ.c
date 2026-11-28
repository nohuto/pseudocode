/*
 * XREFs of ?OnSingletonDeinit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x18008D530
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  if ( *((_BYTE *)this + 216) )
    CoUninitialize();
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ClearMaps(this);
}
