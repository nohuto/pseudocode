/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x180053AE4
 * Callers:
 *     _GetSlateATList_::_1_::dtor$0 @ 0x180239C5D (_GetSlateATList_--_1_--dtor$0.c)
 *     _SetSlateDefaultAT_::_1_::dtor$0 @ 0x18023A39E (_SetSlateDefaultAT_--_1_--dtor$0.c)
 *     _ATManager::GetAccommodations_::_1_::dtor$0 @ 0x18023A67D (_ATManager--GetAccommodations_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x18023B02E (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x18023BA53 (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$0 @ 0x18023CA8D (_StartList--HandleFirstTime_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x18023CFC7 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x18023CFDF (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x18023CFEB (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x18023D003 (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x18023D027 (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x18023D6F6 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x18023D9FD (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSettings_::_1_::dtor$4 @ 0x18023DA15 (_StartList--SaveSettings_--_1_--dtor$4.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$0 @ 0x18023E8C7 (_SettingsCopier--CopyATSettings_--_1_--dtor$0.c)
 *     _SettingsCopier::CopyATSettings_::_1_::dtor$1 @ 0x18023E8D3 (_SettingsCopier--CopyATSettings_--_1_--dtor$1.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$0 @ 0x18023E993 (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$0.c)
 *     _SettingsCopier::InteractiveDesktopCopy_::_1_::dtor$1 @ 0x18023E99F (_SettingsCopier--InteractiveDesktopCopy_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
