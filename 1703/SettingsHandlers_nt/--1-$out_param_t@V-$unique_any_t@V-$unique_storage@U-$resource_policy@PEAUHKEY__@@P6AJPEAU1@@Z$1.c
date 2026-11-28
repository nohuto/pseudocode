/*
 * XREFs of ??1?$out_param_t@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@XZ @ 0x1801BABEC
 * Callers:
 *     _SystemSettings::PenSettings::ActionTypeOptionManager::IsOneNoteInstalled_::_1_::dtor$1 @ 0x1801BD229 (_SystemSettings--PenSettings--ActionTypeOptionManager--IsOneNoteInstalled_--_1_--dtor$1.c)
 *     _WriteMigrationCompletedRegValue_::_1_::dtor$1 @ 0x180283EBB (_WriteMigrationCompletedRegValue_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::CheckIfThemeFlaggedInRegistry_::_1_::dtor$3 @ 0x18028C857 (_ThemeAppModelWrapper--CheckIfThemeFlaggedInRegistry_--_1_--dtor$3.c)
 *     _ThemeAppModelWrapper::CleanupOnAppPackageUninstall_::_1_::dtor$1 @ 0x18028CC9A (_ThemeAppModelWrapper--CleanupOnAppPackageUninstall_--_1_--dtor$1.c)
 *     _ThemeAppModelWrapper::CleanupOnAppPackageUninstall_::_1_::dtor$4 @ 0x18028CCBE (_ThemeAppModelWrapper--CleanupOnAppPackageUninstall_--_1_--dtor$4.c)
 *     _ThemeAppModelWrapper::CreateThemeAppxMapping_::_1_::dtor$4 @ 0x18028D052 (_ThemeAppModelWrapper--CreateThemeAppxMapping_--_1_--dtor$4.c)
 *     _ThemeAppModelWrapper::FlagThemeInRegistry_::_1_::dtor$3 @ 0x18028D479 (_ThemeAppModelWrapper--FlagThemeInRegistry_--_1_--dtor$3.c)
 *     _ThemeAppModelWrapper::IsAppxTheme_::_1_::dtor$3 @ 0x18028EE5A (_ThemeAppModelWrapper--IsAppxTheme_--_1_--dtor$3.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18010B65C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 */

void __fastcall wil::details::out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>>::~out_param_t<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>>(
        __int64 a1)
{
  if ( *(_BYTE *)(a1 + 16) )
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
      *(HKEY **)a1,
      *(HKEY *)(a1 + 8));
}
