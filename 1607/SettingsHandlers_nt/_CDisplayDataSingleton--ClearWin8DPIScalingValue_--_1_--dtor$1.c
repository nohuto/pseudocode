/*
 * XREFs of _CDisplayDataSingleton::ClearWin8DPIScalingValue_::_1_::dtor$1 @ 0x1800BC03E
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDisplayDataSingleton::ClearWin8DPIScalingValue_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>((void *)(a2 + 56));
}
