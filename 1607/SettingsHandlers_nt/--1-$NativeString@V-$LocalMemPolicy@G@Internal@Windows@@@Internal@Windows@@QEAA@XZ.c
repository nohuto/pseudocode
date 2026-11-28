/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x180070978
 * Callers:
 *     _SystemSettings::DataModel::CUserManagerSingleton::_CUserManagerSingleton_::_1_::dtor$15 @ 0x180016B4D (_SystemSettings--DataModel--CUserManagerSingleton--_CUserManagerSingleton_--_1_--dtor$15.c)
 *     _SystemSettings::DataModel::FormatResourceMessageArgAlloc_::_1_::dtor$0 @ 0x1800740B4 (_SystemSettings--DataModel--FormatResourceMessageArgAlloc_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState_::_1_::dtor$2 @ 0x1800849A8 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBGState_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBackgroundApps_::_1_::dtor$2 @ 0x180084D01 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBackgroundApps_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState_::_1_::dtor$2 @ 0x180086413 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--SetBGState_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable_::_1_::dtor$0 @ 0x18008B2A8 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetAppBackgroundCapable_--_1_--d.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability_::_1_::dtor$0 @ 0x18008B622 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetBGCapability_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss_::_1_::dtor$0 @ 0x18008B77A (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetBackgroundApss_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability_::_1_::dtor$0 @ 0x18008E43F (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--SetBGCapability_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>(
        __int64 a1)
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(a1);
}
