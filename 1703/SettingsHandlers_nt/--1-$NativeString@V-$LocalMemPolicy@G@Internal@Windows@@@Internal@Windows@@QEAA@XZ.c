/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x18008535C
 * Callers:
 *     _SystemSettings::DataModel::FormatResourceMessageArgAlloc_::_1_::dtor$0 @ 0x18008862C (_SystemSettings--DataModel--FormatResourceMessageArgAlloc_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::ConnectToBAM_::_1_::dtor$0 @ 0x1800964D6 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--ConnectToBAM_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState_::_1_::dtor$0 @ 0x180096EB4 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBGState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBackgroundApps_::_1_::dtor$0 @ 0x180096F8D (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBackgroundApps_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetUserState_::_1_::dtor$0 @ 0x180097386 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetUserState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::IsAppBGStateLocked_::_1_::dtor$0 @ 0x180097683 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--IsAppBGStateLocked_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState_::_1_::dtor$0 @ 0x180097A0A (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--SetBGState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetUserState_::_1_::dtor$0 @ 0x180097AF3 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--SetUserState_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::ConnectToBAM_::_1_::dtor$0 @ 0x1800A6FD2 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--ConnectToBAM_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable_::_1_::dtor$0 @ 0x1800A73D0 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetAppBackgroundCapable_--_1_--d.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability_::_1_::dtor$0 @ 0x1800A7615 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetBGCapability_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss_::_1_::dtor$0 @ 0x1800A76F1 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetBackgroundApss_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::IsAppGPStateLocked_::_1_::dtor$0 @ 0x1800A799F (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--IsAppGPStateLocked_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability_::_1_::dtor$0 @ 0x1800A7E49 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--SetBGCapability_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::FormatMessageArgAlloc_::_1_::dtor$0 @ 0x1800E682C (_SystemSettings--DataModel--FormatMessageArgAlloc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>()
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free();
}
