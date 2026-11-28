/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800FFFE0
 * Callers:
 *     __CreateSubKeyForAppContainer_::_1_::dtor$0 @ 0x180107610 (__CreateSubKeyForAppContainer_--_1_--dtor$0.c)
 *     _CCHSIMEDataBase::_Initialize_::_1_::dtor$0 @ 0x180108744 (_CCHSIMEDataBase--_Initialize_--_1_--dtor$0.c)
 *     _CCHSIMEDataBase::_Initialize_::_1_::dtor$1 @ 0x180108750 (_CCHSIMEDataBase--_Initialize_--_1_--dtor$1.c)
 *     _CCHSPinyinIMEData::_Initialize_::_1_::dtor$0 @ 0x180109360 (_CCHSPinyinIMEData--_Initialize_--_1_--dtor$0.c)
 *     _CCHSPinyinIMEData::_Initialize_::_1_::dtor$1 @ 0x18010936C (_CCHSPinyinIMEData--_Initialize_--_1_--dtor$1.c)
 *     _CCHSWubiIMEData::_Initialize_::_1_::dtor$0 @ 0x180109643 (_CCHSWubiIMEData--_Initialize_--_1_--dtor$0.c)
 *     _UserLanguages::GetUserSIDsUnderSystemProtectedUserData_::_1_::dtor$0 @ 0x18011160D (_UserLanguages--GetUserSIDsUnderSystemProtectedUserData_--_1_--dtor$0.c)
 *     _CKeyboardLayoutData::ReadKeyboardLayoutFromRegister_::_1_::dtor$0 @ 0x180163F9C (_CKeyboardLayoutData--ReadKeyboardLayoutFromRegister_--_1_--dtor$0.c)
 *     _CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString_::_1_::dtor$0 @ 0x180186C85 (_CreativeFramework--LockScreenCreativeConfigHelpers--GetCurrentUserSidString_--_1_--dtor$0.c)
 *     _CreativeFramework::LockScreenCreativeConfigHelpers::GetCurrentUserSidString_::_1_::dtor$1 @ 0x180186C91 (_CreativeFramework--LockScreenCreativeConfigHelpers--GetCurrentUserSidString_--_1_--dtor$1.c)
 *     _SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled_::_1_::dtor$0 @ 0x1801BD21D (_SystemSettings--PenSettings--ActionTypeOptionManager--IsOneNoteInstalled_--_1_--dtor$0.c)
 *     _SessionIdStore::OpenSessionIdStoreKeyForPayloadType_::_1_::dtor$1 @ 0x1802457F7 (_SessionIdStore--OpenSessionIdStoreKeyForPayloadType_--_1_--dtor$1.c)
 *     _SessionIdStore::StoreSessionId_::_1_::dtor$0 @ 0x1802469A7 (_SessionIdStore--StoreSessionId_--_1_--dtor$0.c)
 *     ?GetColorHistory@AccentColors@@SAJPEAHQEAK@Z @ 0x18027CE64 (-GetColorHistory@AccentColors@@SAJPEAHQEAK@Z.c)
 *     ?UpdateHistory@AccentColors@@SAJK_N@Z @ 0x18027D768 (-UpdateHistory@AccentColors@@SAJK_N@Z.c)
 *     _WriteMigrationCompletedRegValue_::_1_::dtor$0 @ 0x180283EAF (_WriteMigrationCompletedRegValue_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry_::_1_::dtor$2 @ 0x18028C84B (_ThemeAppModelWrapper--CheckIfThemeFlaggedInRegistry_--_1_--dtor$2.c)
 *     _ThemeAppModelWrapper::CleanupOnAppPackageUninstall_::_1_::dtor$0 @ 0x18028CC8E (_ThemeAppModelWrapper--CleanupOnAppPackageUninstall_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::CleanupOnAppPackageUninstall_::_1_::dtor$3 @ 0x18028CCB2 (_ThemeAppModelWrapper--CleanupOnAppPackageUninstall_--_1_--dtor$3.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$3 @ 0x18028D046 (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$3.c)
 *     _ThemeAppModelWrapper::FlagThemeInRegistry_::_1_::dtor$2 @ 0x18028D46D (_ThemeAppModelWrapper--FlagThemeInRegistry_--_1_--dtor$2.c)
 *     _ThemeAppModelWrapper::GetAppxNameFromThemeName_::_1_::dtor$0 @ 0x18028D5D0 (_ThemeAppModelWrapper--GetAppxNameFromThemeName_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::GetThemeNameFromAppxName_::_1_::dtor$0 @ 0x18028DDC8 (_ThemeAppModelWrapper--GetThemeNameFromAppxName_--_1_--dtor$0.c)
 *     _ThemeAppModelWrapper::IsAppxTheme_::_1_::dtor$2 @ 0x18028EE4E (_ThemeAppModelWrapper--IsAppxTheme_--_1_--dtor$2.c)
 *     _ThemeAppModelWrapper::ValidateRegistry_::_1_::dtor$5 @ 0x180290BBD (_ThemeAppModelWrapper--ValidateRegistry_--_1_--dtor$5.c)
 *     _ValidateRegistryRootState_::_1_::dtor$0 @ 0x180290E40 (_ValidateRegistryRootState_--_1_--dtor$0.c)
 *     _ValidateRegistryRootState_::_1_::dtor$1 @ 0x180290E4C (_ValidateRegistryRootState_--_1_--dtor$1.c)
 *     _ValidateRegistrySubKey_::_1_::dtor$0 @ 0x180291165 (_ValidateRegistrySubKey_--_1_--dtor$0.c)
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
