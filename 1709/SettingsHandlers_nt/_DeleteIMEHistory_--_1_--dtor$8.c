/*
 * XREFs of _DeleteIMEHistory_::_1_::dtor$8 @ 0x18012E7BA
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall DeleteIMEHistory_::_1_::dtor_8(__int64 a1, __int64 a2)
{
  Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(a2 + 32);
}
