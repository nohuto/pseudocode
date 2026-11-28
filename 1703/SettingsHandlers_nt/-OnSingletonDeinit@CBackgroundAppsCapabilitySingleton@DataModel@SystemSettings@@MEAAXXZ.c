/*
 * XREFs of ?OnSingletonDeinit@CBackgroundAppsCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800976A0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 28);
  if ( *((_BYTE *)this + 216) )
    CoUninitialize();
  SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ClearMaps(this);
}
