/*
 * XREFs of _SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor$3 @ 0x18001AC24
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::RadialControllerSettings::RadialControllerSingleton::_RadialControllerSingleton_::_1_::dtor_3(
        __int64 a1,
        __int64 a2)
{
  return wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::~cloud_store_data<Windows::Data::Input::RadialControllerSettings>(*(_QWORD *)(a2 + 80) + 184LL);
}
