/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x18004F0D8
 * Callers:
 *     _GetSlateATList_::_1_::dtor$0 @ 0x1802961DC (_GetSlateATList_--_1_--dtor$0.c)
 *     _SetSlateDefaultAT_::_1_::dtor$0 @ 0x18029679F (_SetSlateDefaultAT_--_1_--dtor$0.c)
 *     _ATManager::GetAccommodations_::_1_::dtor$0 @ 0x180296BD1 (_ATManager--GetAccommodations_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x1802975A0 (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x18029801F (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$0 @ 0x180298F7D (_StartList--HandleFirstTime_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x1802994C0 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$2 @ 0x1802994D8 (_StartList--LoadSettings_--_1_--dtor$2.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x1802994E4 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::LoadSettings_::_1_::dtor$5 @ 0x1802994FC (_StartList--LoadSettings_--_1_--dtor$5.c)
 *     _StartList::LoadSettings_::_1_::dtor$8 @ 0x180299520 (_StartList--LoadSettings_--_1_--dtor$8.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x180299C37 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x180299F33 (_StartList--SaveSettings_--_1_--dtor$2.c)
 *     _StartList::SaveSettings_::_1_::dtor$4 @ 0x180299F4B (_StartList--SaveSettings_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
