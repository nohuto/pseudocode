/*
 * XREFs of _SystemSettings::DataModel::CKeyboardLayoutSelection::_CKeyboardLayoutSelection_::_1_::dtor$2 @ 0x18002097F
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CKeyboardLayoutSelection::_CKeyboardLayoutSelection_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  return Concurrency::task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>::~task<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettingsCache>>(*(_QWORD *)(a2 + 64) + 296LL);
}
