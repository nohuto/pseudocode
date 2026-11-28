/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18005E518
 * Callers:
 *     __lambda_4260b484b873b06e9fe6cc6d20819fef_::operator()_::_1_::dtor$1 @ 0x1800CE862 (__lambda_4260b484b873b06e9fe6cc6d20819fef_--operator()_--_1_--dtor$1.c)
 *     __lambda_8175250833366ad8432fe2ed03e5af82_::operator()_::_1_::dtor$1 @ 0x1800CEA53 (__lambda_8175250833366ad8432fe2ed03e5af82_--operator()_--_1_--dtor$1.c)
 *     __lambda_bc7fdeccadd18968c4f0564e9755a9be_::operator()_::_1_::dtor$1 @ 0x1800CEEB5 (__lambda_bc7fdeccadd18968c4f0564e9755a9be_--operator()_--_1_--dtor$1.c)
 *     __lambda_d6bd8f75d795e41ed4ead8193bb61168_::operator()_::_1_::dtor$1 @ 0x1800CF002 (__lambda_d6bd8f75d795e41ed4ead8193bb61168_--operator()_--_1_--dtor$1.c)
 *     __lambda_dc04a457e35b0f5317f91a955c3a851d_::operator()_::_1_::dtor$1 @ 0x1800CF23F (__lambda_dc04a457e35b0f5317f91a955c3a851d_--operator()_--_1_--dtor$1.c)
 *     _SystemSettings::PenSettings::EnumerateModernAppsSingleton::GetModernApps_::_1_::dtor$0 @ 0x1801C179A (_SystemSettings--PenSettings--EnumerateModernAppsSingleton--GetModernApps_--_1_--dtor$0.c)
 *     _SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::SetPathToDesktopApp_::_1_::dtor$2 @ 0x1801C3C86 (_SystemSettings--PenSettings--DevicesPenSetDesktopAppBase--SetPathToDesktopApp_--_1_--dtor$2.c)
 *     _SystemSettings::PenSettings::DevicesPenEnablePenWorkspaceAboveLock::SetValue_::_1_::dtor$0 @ 0x1801C3D52 (_SystemSettings--PenSettings--DevicesPenEnablePenWorkspaceAboveLock--SetValue_--_1_--dtor$0.c)
 *     _SystemSettings::PenSettings::DevicesPenSetActionBase::SetValue_::_1_::dtor$3 @ 0x1801C4160 (_SystemSettings--PenSettings--DevicesPenSetActionBase--SetValue_--_1_--dtor$3.c)
 *     _SystemSettings::PenSettings::DevicesPenSetActionModifierBase::SetValue_::_1_::dtor$8 @ 0x1801C4798 (_SystemSettings--PenSettings--DevicesPenSetActionModifierBase--SetValue_--_1_--dtor$8.c)
 *     ?get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x180282370 (-get_ActivationViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitch.c)
 *     ?get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UEAAJPEAH@Z @ 0x1802823E0 (-get_CurrentlyShownApplicationViewId@CActivatedEventArgsWithViewIdBase@@UEAAJPEAH@Z.c)
 *     ?get_IsForegroundActivation@CActivatedEventArgsBase@@UEAAJPEAE@Z @ 0x180282420 (-get_IsForegroundActivation@CActivatedEventArgsBase@@UEAAJPEAE@Z.c)
 *     ?get_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUMultiviewActivationProperties@Activation@ApplicationModel@Windows@@@Z @ 0x180282460 (-get_Properties@CActivatedEventArgsWithViewIdBase@@UEAAJPEAUMultiviewActivationProperties@Activa.c)
 *     ?get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel@Windows@@@Z @ 0x1802824B0 (-get_SplashScreen@CActivatedEventArgsBase@@UEAAJPEAPEAUISplashScreen@Activation@ApplicationModel.c)
 *     ?get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z @ 0x180282530 (-get_User@CActivatedEventArgsBase@@UEAAJPEAPEAUIUser@System@Windows@@@Z.c)
 *     ?get_UserContext@CActivatedEventArgsBase@@UEAAJPEA_K@Z @ 0x180282690 (-get_UserContext@CActivatedEventArgsBase@@UEAAJPEA_K@Z.c)
 *     ?get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewManagement@UI@Windows@@@Z @ 0x1802826E0 (-get_ViewSwitcher@CActivatedEventArgsWithViewIdBase@@UEAAJPEAPEAUIActivationViewSwitcher@ViewMan.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(
        RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rcx

  v1 = *a1;
  if ( v1 )
    ReleaseSRWLockShared(v1);
}
