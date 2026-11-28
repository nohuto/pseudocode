/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x18004B030
 * Callers:
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$0 @ 0x18004D97A (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$0.c)
 *     _ATL::CRegParser::RegisterSubkeys_::_1_::dtor$2 @ 0x18004D986 (_ATL--CRegParser--RegisterSubkeys_--_1_--dtor$2.c)
 *     _GetSlateATList_::_1_::dtor$0 @ 0x1801F6E98 (_GetSlateATList_--_1_--dtor$0.c)
 *     _SetSlateDefaultAT_::_1_::dtor$0 @ 0x1801F7946 (_SetSlateDefaultAT_--_1_--dtor$0.c)
 *     _ATManager::GetAccommodations_::_1_::dtor$0 @ 0x1801F7D69 (_ATManager--GetAccommodations_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x1801F857A (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x1801F8CBA (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _StartList::GetLogonConfigList_::_1_::dtor$0 @ 0x1801F9373 (_StartList--GetLogonConfigList_--_1_--dtor$0.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$0 @ 0x1801F9E54 (_StartList--HandleFirstTime_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x1801FA38B (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x1801FA3A3 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x1801FA3AF (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x1801FA3C7 (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x1801FA85E (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x1801FAB4D (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSettings_::_1_::dtor$4 @ 0x1801FAB65 (_StartList--SaveSettings_--_1_--dtor$4.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x1801FBA27 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x1801FBA33 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
