/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor$2 @ 0x18001895F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>::~cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>(*(_QWORD *)(a2 + 64) + 312LL);
}
