/*
 * XREFs of ?OnSingletonDeinit@CBatterySaverBGCapabilitySingleton@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A79C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::OnSingletonDeinit(
        SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 29);
  if ( *((_BYTE *)this + 216) )
    CoUninitialize();
  SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ClearMaps(this);
}
