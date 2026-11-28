/*
 * XREFs of SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__ @ 0x180045FD0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

int SystemSettings::MultiTasking::_dynamic_atexit_destructor_for__g_AeroSnapSingleton__()
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&stru_1803BC758);
  return SystemSettings::DataModel::CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>::~CSingletonHelper<SystemSettings::DataModel::MbnSimPinEventData>((__int64)&SystemSettings::MultiTasking::g_AeroSnapSingleton);
}
