/*
 * XREFs of ??1?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1800462F0
 * Callers:
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBGState_::_1_::dtor$2 @ 0x1800481D6 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBGState_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::GetBackgroundApps_::_1_::dtor$2 @ 0x180048568 (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--GetBackgroundApps_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBackgroundAppsCapabilitySingleton::SetBGState_::_1_::dtor$2 @ 0x180049D8A (_SystemSettings--DataModel--CBackgroundAppsCapabilitySingleton--SetBGState_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetAppBackgroundCapable_::_1_::dtor$2 @ 0x180053536 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetAppBackgroundCap_ea_180053536.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBGCapability_::_1_::dtor$2 @ 0x180054662 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetBGCapability_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::GetBackgroundApss_::_1_::dtor$2 @ 0x1800549F4 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--GetBackgroundApss_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::CBatterySaverBGCapabilitySingleton::SetBGCapability_::_1_::dtor$2 @ 0x18005DEF2 (_SystemSettings--DataModel--CBatterySaverBGCapabilitySingleton--SetBGCapability_--_1_--dtor$2.c)
 *     _SystemSettings::DataModel::FormatMessageArgAllocHString_::_1_::dtor$0 @ 0x18007231C (_SystemSettings--DataModel--FormatMessageArgAllocHString_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::FormatResourceMessageArgAlloc_::_1_::dtor$0 @ 0x18007C628 (_SystemSettings--DataModel--FormatResourceMessageArgAlloc_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::~NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>()
{
  return Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free();
}
