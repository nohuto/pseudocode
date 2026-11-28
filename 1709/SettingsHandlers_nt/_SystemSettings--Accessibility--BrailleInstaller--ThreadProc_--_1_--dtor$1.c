/*
 * XREFs of _SystemSettings::Accessibility::BrailleInstaller::ThreadProc_::_1_::dtor$1 @ 0x1800819F4
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Accessibility::BrailleInstaller::ThreadProc_::_1_::dtor_1(__int64 a1, __int64 a2)
{
  return Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(a2 + 40);
}
