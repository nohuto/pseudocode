/*
 * XREFs of SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__ @ 0x180047760
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 SystemSettings::Personalization::_dynamic_atexit_destructor_for__g_ColorSingleton__()
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&qword_18044FC28);
  return SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::~CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>((__int64)&SystemSettings::Personalization::g_ColorSingleton);
}
