/*
 * XREFs of ??1GitPtr@Internal@Windows@@UEAA@XZ @ 0x180055C6C
 * Callers:
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit_::_1_::dtor$0 @ 0x1801F2679 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonDeinit_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit_::_1_::dtor$1 @ 0x1801F2685 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonDeinit_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonDeinit_::_1_::dtor$2 @ 0x1801F2695 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonDeinit_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit_::_1_::dtor$5 @ 0x1801F2A86 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonInit_--_1_--dtor$5.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit_::_1_::dtor$6 @ 0x1801F2A92 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonInit_--_1_--dtor$6.c)
 *     _SystemSettings::DataModel::CUserManagerSingleton::OnSingletonInit_::_1_::dtor$7 @ 0x1801F2AA2 (_SystemSettings--DataModel--CUserManagerSingleton--OnSingletonInit_--_1_--dtor$7.c)
 *     _SystemSettings::DataModel::CChangeUserType::CChangeUserType_::_1_::dtor$1 @ 0x1801FE5EC (_SystemSettings--DataModel--CChangeUserType--CChangeUserType_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveUser::CRemoveUser_::_1_::dtor$1 @ 0x1801FF0DC (_SystemSettings--DataModel--CRemoveUser--CRemoveUser_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CChangeUserType::_CChangeUserType_::_1_::dtor$1 @ 0x1802004DB (_SystemSettings--DataModel--CChangeUserType--_CChangeUserType_--_1_--dtor$1.c)
 *     _SystemSettings::DataModel::CRemoveUser::_CRemoveUser_::_1_::dtor$1 @ 0x180200903 (_SystemSettings--DataModel--CRemoveUser--_CRemoveUser_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Windows::Internal::GitPtr::~GitPtr(__int64 this)
{
  Windows::Internal::GitPtrImpl<Windows::Internal::GitPtr>::~GitPtrImpl<Windows::Internal::GitPtr>(this);
}
