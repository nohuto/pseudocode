/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180045F38
 * Callers:
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::AsimovSharedPartAState_::_1_::dtor$17 @ 0x180045D5E (_Microsoft--Diagnostics--AsimovSharedPartAState--AsimovSharedPartAState_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::AsimovSharedPartAState::_AsimovSharedPartAState_::_1_::dtor$15 @ 0x180046218 (_Microsoft--Diagnostics--AsimovSharedPartAState--_AsimovSharedPartAState_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::UserManager::UserManager_::_1_::dtor$6 @ 0x18007030D (_Microsoft--Diagnostics--UserManager--UserManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$10 @ 0x180074C85 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$11 @ 0x180074C98 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$12 @ 0x180074CAB (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$13 @ 0x180074CBE (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$14 @ 0x180074CD1 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$15 @ 0x180074CE4 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::SystemStateManager::SystemStateManager_::_1_::dtor$16 @ 0x180074CF7 (_Microsoft--Diagnostics--SystemStateManager--SystemStateManager_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$7 @ 0x1800751DC (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$8 @ 0x1800751EF (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$9 @ 0x180075202 (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$10 @ 0x180075215 (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$11 @ 0x180075228 (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$12 @ 0x18007523B (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::SystemStateManager::_SystemStateManager_::_1_::dtor$13 @ 0x18007524E (_Microsoft--Diagnostics--SystemStateManager--_SystemStateManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::PrivacyEvents::PrivacyEvents_::_1_::dtor$5 @ 0x180171939 (_Microsoft--Diagnostics--PrivacyEvents--PrivacyEvents_--_1_--dtor$5.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18004A1E8 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

void __fastcall wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>(
        wil::details **a1,
        struct wil::details::wnf_subscription_state_base *a2)
{
  wil::details *v2; // rcx

  v2 = *a1;
  if ( v2 )
    wil::details::delete_wnf_subscription_state(v2, a2);
}
