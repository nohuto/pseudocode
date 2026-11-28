/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800CD350
 * Callers:
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor$0 @ 0x1801F3759 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForInboxApp_--_1_--dtor$0.c)
 *     _VirtualDesktopRegistryHelpers::EnumValues_::_1_::dtor$0 @ 0x1801F49D2 (_VirtualDesktopRegistryHelpers--EnumValues_--_1_--dtor$0.c)
 *     _VirtualDesktopRegistryHelpers::RuntimeClassInitialize_::_1_::dtor$0 @ 0x1801F49F0 (_VirtualDesktopRegistryHelpers--RuntimeClassInitialize_--_1_--dtor$0.c)
 *     _VirtualDesktopRegistryHelpers::ReadData_::_1_::dtor$0 @ 0x1801F4A02 (_VirtualDesktopRegistryHelpers--ReadData_--_1_--dtor$0.c)
 *     _ScaleFactorInfo::ScaleFactorInfo_::_1_::dtor$0 @ 0x1801F4A7A (_ScaleFactorInfo--ScaleFactorInfo_--_1_--dtor$0.c)
 *     _NotesManager::_SetShouldApplicationRestart_::_1_::dtor$0 @ 0x18044D488 (_NotesManager--_SetShouldApplicationRestart_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$0 @ 0x18049F9C5 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$0.c)
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1804B5488 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 *     _ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor$4 @ 0x1804BAB30 (_ClickNote--DoCustomLaunchIfUserOverridden_--_1_--dtor$4.c)
 *     _VirtualDesktopRegistryHelpers::EnumKeys_::_1_::dtor$0 @ 0x18054C28A (_VirtualDesktopRegistryHelpers--EnumKeys_--_1_--dtor$0.c)
 *     _VirtualDesktopRegistryHelpers::RemoveValue_::_1_::dtor$0 @ 0x18054C3F6 (_VirtualDesktopRegistryHelpers--RemoveValue_--_1_--dtor$0.c)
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
