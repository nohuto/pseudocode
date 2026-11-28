/*
 * XREFs of ??1CRegKey@ATL@@QEAA@XZ @ 0x18001B09C
 * Callers:
 *     _GetSlateATList_::_1_::dtor$0 @ 0x180223767 (_GetSlateATList_--_1_--dtor$0.c)
 *     _SetSlateDefaultAT_::_1_::dtor$0 @ 0x180223F60 (_SetSlateDefaultAT_--_1_--dtor$0.c)
 *     _ATManager::GetAccommodations_::_1_::dtor$0 @ 0x1802243C1 (_ATManager--GetAccommodations_--_1_--dtor$0.c)
 *     _Accommodation::Open_::_1_::dtor$1 @ 0x180224C2F (_Accommodation--Open_--_1_--dtor$1.c)
 *     _StartList::BuildConfigList_::_1_::dtor$2 @ 0x1802253F1 (_StartList--BuildConfigList_--_1_--dtor$2.c)
 *     _StartList::HandleFirstTime_::_1_::dtor$0 @ 0x180226228 (_StartList--HandleFirstTime_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$0 @ 0x180226670 (_StartList--LoadSettings_--_1_--dtor$0.c)
 *     _StartList::LoadSettings_::_1_::dtor$1 @ 0x18022667C (_StartList--LoadSettings_--_1_--dtor$1.c)
 *     _StartList::LoadSettings_::_1_::dtor$3 @ 0x180226694 (_StartList--LoadSettings_--_1_--dtor$3.c)
 *     _StartList::SaveSessionKey_::_1_::dtor$1 @ 0x180226C27 (_StartList--SaveSessionKey_--_1_--dtor$1.c)
 *     _StartList::SaveSettings_::_1_::dtor$2 @ 0x180226DF7 (_StartList--SaveSettings_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall ATL::CRegKey::~CRegKey(ATL::CRegKey *this)
{
  ATL::CRegKey::Close(this);
}
