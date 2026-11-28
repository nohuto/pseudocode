/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802717E4
 * Callers:
 *     _CCortanaExperienceManager::_CCortanaExperienceManager_::_1_::dtor$23 @ 0x18035BA07 (_CCortanaExperienceManager--_CCortanaExperienceManager_--_1_--dtor$23.c)
 *     _CCortanaExperienceManager::_CCortanaExperienceManager_::_1_::dtor$24 @ 0x18035BA1A (_CCortanaExperienceManager--_CCortanaExperienceManager_--_1_--dtor$24.c)
 *     _CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x18035DEDC (_CHostExperienceManager--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$14 @ 0x18036447C (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$14.c)
 *     _CSingleViewShellExperience::_CSingleViewShellExperience_::_1_::dtor$10 @ 0x18037FE11 (_CSingleViewShellExperience--_CSingleViewShellExperience_--_1_--dtor$10.c)
 *     ??1XamlLauncherState@@UEAA@XZ @ 0x1803FDF50 (--1XamlLauncherState@@UEAA@XZ.c)
 *     ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x180508530 (--_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800D81E8 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>(
        _TP_TIMER **a1)
{
  _TP_TIMER *v1; // rcx

  v1 = *a1;
  if ( v1 )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(v1);
}
