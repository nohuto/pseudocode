/*
 * XREFs of _SystemSettings::DataModel::CExtensionListSetting::_RemoveAppSetting_::_1_::dtor$2 @ 0x1800C5710
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::DataModel::CExtensionListSetting::_RemoveAppSetting_::_1_::dtor_2(
        __int64 a1,
        __int64 a2)
{
  Windows::Internal::String::~String((HSTRING *)(a2 + 120));
}
