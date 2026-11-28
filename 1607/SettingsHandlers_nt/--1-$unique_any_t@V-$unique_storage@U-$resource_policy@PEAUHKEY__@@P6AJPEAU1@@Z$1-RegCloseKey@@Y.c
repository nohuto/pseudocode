/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800BA74C
 * Callers:
 *     _wil::details::registry_watcher_state::registry_watcher_state_::_1_::dtor$1 @ 0x1800BA280 (_wil--details--registry_watcher_state--registry_watcher_state_--_1_--dtor$1.c)
 *     _CDisplayDataSingleton::ClearWin8DPIScalingValue_::_1_::dtor$0 @ 0x1800BC032 (_CDisplayDataSingleton--ClearWin8DPIScalingValue_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::IsColorCalibrationPresent_::_1_::dtor$0 @ 0x1800C0372 (_SystemSettings--DataModel--IsColorCalibrationPresent_--_1_--dtor$0.c)
 *     _CDisplayDataSingleton::OnSingletonInit_::_1_::dtor$1 @ 0x1800C1E50 (_CDisplayDataSingleton--OnSingletonInit_--_1_--dtor$1.c)
 *     _CDisplayDataSingleton::_GetScalingSessionKey_::_1_::dtor$0 @ 0x1800C5ADB (_CDisplayDataSingleton--_GetScalingSessionKey_--_1_--dtor$0.c)
 *     _wil::registry_watcher_t_wil::details::unique_storage_wil::details::resource_policy_wil::details::registry_watcher_state_____ptr64_void_(__cdecl_)(wil::details::registry_watcher_state_____ptr64)_&wil::details::delete_registry_watcher_state_wistd::integral_constant_unsigned___int64_2__wil::details::registry_watcher_state_____ptr64_0_std::nullptr_t____wil::err_exception_policy_::create_::_1_::dtor$0 @ 0x1800D2A40 (_wil--registry_watcher_t_wil--details--unique_storage_wil--details--resource_policy_ea_1800D2A40.c)
 *     _CCHSIMEDataBase::_Initialize_::_1_::dtor$0 @ 0x18011F906 (_CCHSIMEDataBase--_Initialize_--_1_--dtor$0.c)
 *     _UserLanguages::GetUserSIDsUnderSystemProtectedUserData_::_1_::dtor$0 @ 0x18012A353 (_UserLanguages--GetUserSIDsUnderSystemProtectedUserData_--_1_--dtor$0.c)
 *     _CKeyboardLayoutData::ReadKeyboardLayoutFromRegister_::_1_::dtor$0 @ 0x180138AD1 (_CKeyboardLayoutData--ReadKeyboardLayoutFromRegister_--_1_--dtor$0.c)
 *     _CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString_::_1_::dtor$0 @ 0x180192D25 (_CreativeFramework--LockScreenCreativeConfigHelpers--GetCurrentUserSidString_--_1_--dtor$0.c)
 *     _CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString_::_1_::dtor$1 @ 0x180192D31 (_CreativeFramework--LockScreenCreativeConfigHelpers--GetCurrentUserSidString_--_1_--dtor$1.c)
 *     _SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled_::_1_::dtor$0 @ 0x1801C3868 (_SystemSettings--PenSettings--ActionTypeOptionManager--IsOneNoteInstalled_--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CLogonShowEmail::GetValue_::_1_::dtor$0 @ 0x180208178 (_SystemSettings--DataModel--CLogonShowEmail--GetValue_--_1_--dtor$0.c)
 *     _SessionIdStore::OpenSessionIdStoreKeyForPayloadType_::_1_::dtor$1 @ 0x1802A3023 (_SessionIdStore--OpenSessionIdStoreKeyForPayloadType_--_1_--dtor$1.c)
 *     _SessionIdStore::StoreSessionId_::_1_::dtor$0 @ 0x1802A41BB (_SessionIdStore--StoreSessionId_--_1_--dtor$0.c)
 *     _WriteMigrationCompletedRegValue_::_1_::dtor$0 @ 0x1802D8353 (_WriteMigrationCompletedRegValue_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

LSTATUS __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(
        HKEY *a1)
{
  HKEY v1; // rcx
  LSTATUS result; // eax

  v1 = *a1;
  if ( v1 )
    return RegCloseKey(v1);
  return result;
}
