/*
 * XREFs of _SystemSettings::Input::CInputTouchPadPanEnabled::_CInputTouchPadPanEnabled_::_1_::dtor$0 @ 0x180189B6B
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Input::CInputTouchPadPanEnabled::_CInputTouchPadPanEnabled_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(*(SystemSettings::DataModel::CRegBoolSetting **)(a2 + 64));
}
