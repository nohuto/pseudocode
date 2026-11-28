/*
 * XREFs of ??1GitPtr@Internal@Windows@@UEAA@XZ @ 0x180020154
 * Callers:
 *     _SystemSettings::DataModel::CChangeUserType::CChangeUserType_::_1_::dtor$1 @ 0x1801D3376 (_SystemSettings--DataModel--CChangeUserType--CChangeUserType_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveUser::CRemoveUser_::_1_::dtor$1 @ 0x1801D3B9A (_SystemSettings--DataModel--CRemoveUser--CRemoveUser_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CChangeUserType::_CChangeUserType_::_1_::dtor$1 @ 0x1801D49C5 (_SystemSettings--DataModel--CChangeUserType--_CChangeUserType_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveUser::_CRemoveUser_::_1_::dtor$1 @ 0x1801D4CE9 (_SystemSettings--DataModel--CRemoveUser--_CRemoveUser_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit_::_1_::dtor$0 @ 0x1801F6F99 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonDeinit_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit_::_1_::dtor$1 @ 0x1801F6FA5 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonDeinit_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit_::_1_::dtor$2 @ 0x1801F6FB5 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonDeinit_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit_::_1_::dtor$5 @ 0x1801F73A7 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonInit_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit_::_1_::dtor$6 @ 0x1801F73B3 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonInit_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit_::_1_::dtor$7 @ 0x1801F73C3 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonInit_--_1_--dtor$7.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Windows::Internal::GitPtr::~GitPtr(__int64 this)
{
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::~GitPtrImpl<Windows::Internal::GitPtr>(this);
}
