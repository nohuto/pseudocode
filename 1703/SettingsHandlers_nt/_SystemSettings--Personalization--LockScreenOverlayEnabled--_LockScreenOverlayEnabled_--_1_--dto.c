/*
 * XREFs of _SystemSettings::Personalization::LockScreenOverlayEnabled::_LockScreenOverlayEnabled_::_1_::dtor$0 @ 0x1801866B2
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenOverlayEnabled::_LockScreenOverlayEnabled_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  SystemSettings::DataModel::CRegBoolSetting::~CRegBoolSetting(*(SystemSettings::DataModel::CRegBoolSetting **)(a2 + 64));
}
