/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180188CD0
 * Callers:
 *     __lambda_cd815805293df9eb50819db2a3bc8165_::operator()_::_1_::dtor$0 @ 0x18013B93E (__lambda_cd815805293df9eb50819db2a3bc8165_--operator()_--_1_--dtor$0.c)
 *     _VirtualDesktopRegistryHelpers::EnumValues_::_1_::dtor$0 @ 0x18013B94A (_VirtualDesktopRegistryHelpers--EnumValues_--_1_--dtor$0.c)
 *     _VirtualDesktopRegistryHelpers::RuntimeClassInitialize_::_1_::dtor$0 @ 0x18013B962 (_VirtualDesktopRegistryHelpers--RuntimeClassInitialize_--_1_--dtor$0.c)
 *     _ScaleFactorInfo::ScaleFactorInfo_::_1_::dtor$0 @ 0x18013B96E (_ScaleFactorInfo--ScaleFactorInfo_--_1_--dtor$0.c)
 *     _NotesManager::_SetShouldApplicationRestart_::_1_::dtor$0 @ 0x180364577 (_NotesManager--_SetShouldApplicationRestart_--_1_--dtor$0.c)
 *     _CheckAndOpenRestrictionKey_::_1_::dtor$0 @ 0x1803ADA09 (_CheckAndOpenRestrictionKey_--_1_--dtor$0.c)
 *     _GetAllowedOverrideFolderParsingName_::_1_::dtor$0 @ 0x1803AE73D (_GetAllowedOverrideFolderParsingName_--_1_--dtor$0.c)
 *     _GetRestrictionAccessHKEY_::_1_::dtor$0 @ 0x1803B01A7 (_GetRestrictionAccessHKEY_--_1_--dtor$0.c)
 *     _NamespaceRestrictionHelper::ShouldAllowAccessToFolder_::_1_::dtor$0 @ 0x1803B90C8 (_NamespaceRestrictionHelper--ShouldAllowAccessToFolder_--_1_--dtor$0.c)
 *     _ClickNote::DoCustomLaunchIfUserOverridden_::_1_::dtor$4 @ 0x1803D2B65 (_ClickNote--DoCustomLaunchIfUserOverridden_--_1_--dtor$4.c)
 *     _VirtualDesktopRegistryHelpers::EnumKeys_::_1_::dtor$0 @ 0x18047ED93 (_VirtualDesktopRegistryHelpers--EnumKeys_--_1_--dtor$0.c)
 *     _VirtualDesktopRegistryHelpers::RemoveValue_::_1_::dtor$0 @ 0x18047EF31 (_VirtualDesktopRegistryHelpers--RemoveValue_--_1_--dtor$0.c)
 *     _SplashScreen::CSplashScreenConfiguration::_GetRegKeyForInboxApp_::_1_::dtor$0 @ 0x1804D4309 (_SplashScreen--CSplashScreenConfiguration--_GetRegKeyForInboxApp_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>(
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (__cdecl*)(HKEY__ *),&RegCloseKey,wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t> > > *this)
{
  HKEY__ *m_ptr; // rcx

  m_ptr = this->m_ptr;
  if ( m_ptr )
    RegCloseKey(m_ptr);
}
