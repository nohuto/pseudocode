/*
 * XREFs of _CDisplayDataSingleton::IsWin8DPIScalingChangePending_::_1_::dtor$0 @ 0x1800C09B3
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CDisplayDataSingleton::IsWin8DPIScalingChangePending_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>((void *)(a2 + 72));
}
