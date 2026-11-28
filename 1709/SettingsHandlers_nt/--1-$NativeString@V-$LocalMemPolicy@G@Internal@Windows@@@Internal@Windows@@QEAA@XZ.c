/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800843F8
 * Callers:
 *     _SystemSettings::DataModel::FormatResourceMessageArgAlloc_::_1_::dtor$0 @ 0x180087761 (_SystemSettings--DataModel--FormatResourceMessageArgAlloc_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ConnectToBAM_::_1_::dtor$0 @ 0x180091B4A (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--ConnectToBAM_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState_::_1_::dtor$0 @ 0x180092508 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBGState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBackgroundApps_::_1_::dtor$0 @ 0x1800925E1 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBackgroundApps_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetUserState_::_1_::dtor$0 @ 0x180092996 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetUserState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::IsAppBGStateLocked_::_1_::dtor$0 @ 0x180092C8B (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--IsAppBGStateLocked_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState_::_1_::dtor$0 @ 0x180093152 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--SetBGState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetUserState_::_1_::dtor$0 @ 0x180093234 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--SetUserState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::FormatMessageArgAlloc_::_1_::dtor$0 @ 0x1800CB0F4 (_SystemSettings--DataModel--FormatMessageArgAlloc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>()
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free();
}
