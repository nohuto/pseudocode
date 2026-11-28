/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180121BEC
 * Callers:
 *     ?GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z @ 0x180028DF0 (-GetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJPEBGPEA_N1@Z.c)
 *     ?SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x18002915C (-SetLockScreenEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     ?SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z @ 0x180029414 (-SetLockScreenOverlayEnabled@LockScreenCreativeConfigHelpers@CreativeFramework@@YAJ_N@Z.c)
 *     InputTrackerUtils::SetLocationTrackingEnabled @ 0x18002C4DC (InputTrackerUtils--SetLocationTrackingEnabled.c)
 *     ??_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x180030830 (--_Gregistry_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ?create@?$registry_watcher_t@V?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXPEAUHKEY__@@PEBG_N$$QEAV?$function@$$A6AXW4RegistryChangeKind@wil@@@Z@wistd@@@Z @ 0x18003662C (-create@-$registry_watcher_t@V-$unique_storage@U-$resource_policy@PEAUregistry_watcher_state@det.c)
 *     _wil::registry_watcher_t_wil::details::unique_storage_wil::details::resource_policy_wil::details::registry_watcher_state_____ptr64_void_(__cdecl_)(wil::details::registry_watcher_state_____ptr64)_&wil::details::delete_registry_watcher_state_wistd::integral_constant_unsigned___int64_2__wil::details::registry_watcher_state_____ptr64_0_std::nullptr_t____wil::err_exception_policy_::create_::_1_::dtor$0 @ 0x180036712 (_wil--registry_watcher_t_wil--details--unique_storage_wil--details--resource_policy_wil--details.c)
 *     _UserLanguages::GetUserSIDsUnderSystemProtectedUserData_::_1_::dtor$0 @ 0x180123B15 (_UserLanguages--GetUserSIDsUnderSystemProtectedUserData_--_1_--dtor$0.c)
 *     _CCHSIMEDataBase::_Initialize_::_1_::dtor$0 @ 0x180133963 (_CCHSIMEDataBase--_Initialize_--_1_--dtor$0.c)
 *     _CCHSIMEDataBase::_Initialize_::_1_::dtor$1 @ 0x18013396F (_CCHSIMEDataBase--_Initialize_--_1_--dtor$1.c)
 *     ?_Initialize@CCHSPinyinIMEData@@MEAAJXZ @ 0x1801339C0 (-_Initialize@CCHSPinyinIMEData@@MEAAJXZ.c)
 *     _CCHSPinyinIMEData::_Initialize_::_1_::dtor$0 @ 0x180134578 (_CCHSPinyinIMEData--_Initialize_--_1_--dtor$0.c)
 *     _CCHSPinyinIMEData::_Initialize_::_1_::dtor$1 @ 0x180134584 (_CCHSPinyinIMEData--_Initialize_--_1_--dtor$1.c)
 *     ?_Initialize@CCHSWubiIMEData@@MEAAJXZ @ 0x1801345A0 (-_Initialize@CCHSWubiIMEData@@MEAAJXZ.c)
 *     _SessionIdStore::OpenSessionIdStoreKeyForPayloadType_::_1_::dtor$1 @ 0x180202BA7 (_SessionIdStore--OpenSessionIdStoreKeyForPayloadType_--_1_--dtor$1.c)
 *     _SessionIdStore::StoreSessionId_::_1_::dtor$0 @ 0x180203D7B (_SessionIdStore--StoreSessionId_--_1_--dtor$0.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x1802375DC (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x180237CC0 (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 *     _ThemeAppModelWrapper::CleanupOnAppPackageUninstall_::_1_::dtor$0 @ 0x18023C668 (_ThemeAppModelWrapper--CleanupOnAppPackageUninstall_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$5 @ 0x1802401B9 (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$5.c)
 *     _ValidateRegistryRootState_::_1_::dtor$0 @ 0x180240424 (_ValidateRegistryRootState_--_1_--dtor$0.c)
 *     _ValidateRegistryRootState_::_1_::dtor$1 @ 0x180240430 (_ValidateRegistryRootState_--_1_--dtor$1.c)
 *     _ValidateRegistrySubKey_::_1_::dtor$0 @ 0x18024078A (_ValidateRegistrySubKey_--_1_--dtor$0.c)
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
