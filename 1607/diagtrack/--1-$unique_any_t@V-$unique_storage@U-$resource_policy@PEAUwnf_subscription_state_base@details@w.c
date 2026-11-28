/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007DB84
 * Callers:
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$6 @ 0x180054EC7 (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$5 @ 0x18005629B (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$6 @ 0x1800562AE (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$7 @ 0x1800562C1 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$8 @ 0x1800562D4 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$9 @ 0x1800562E7 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$5 @ 0x18009C200 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$5.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$6 @ 0x18009C213 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$7 @ 0x18009C226 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$8 @ 0x18009C239 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$9 @ 0x18009C24C (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$9.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18009770C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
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
