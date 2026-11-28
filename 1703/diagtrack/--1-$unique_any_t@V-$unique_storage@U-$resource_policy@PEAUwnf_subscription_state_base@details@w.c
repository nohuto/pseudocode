/*
 * XREFs of ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800CAECC
 * Callers:
 *     ??0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003663C (--0CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$10 @ 0x180089FB0 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$11 @ 0x180089FC3 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$12 @ 0x180089FD6 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$13 @ 0x180089FE9 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$13.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$14 @ 0x180089FFC (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$14.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$15 @ 0x18008A00F (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::CSystemStateManager_::_1_::dtor$16 @ 0x18008A022 (_Microsoft--Diagnostics--CSystemStateManager--CSystemStateManager_--_1_--dtor$16.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::CAsimovSharedPartAState_::_1_::dtor$17 @ 0x18008EF65 (_Microsoft--Diagnostics--CAsimovSharedPartAState--CAsimovSharedPartAState_--_1_--dtor$17.c)
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$6 @ 0x180090339 (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$6.c)
 *     _Microsoft::Diagnostics::CUserManager::CUserManager_::_1_::dtor$13 @ 0x1800903BE (_Microsoft--Diagnostics--CUserManager--CUserManager_--_1_--dtor$13.c)
 *     ??1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800D6FD4 (--1CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     _Microsoft::Diagnostics::CAsimovSharedPartAState::_CAsimovSharedPartAState_::_1_::dtor$15 @ 0x1800D724C (_Microsoft--Diagnostics--CAsimovSharedPartAState--_CAsimovSharedPartAState_--_1_--dtor$15.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$7 @ 0x1800EC299 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$7.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$8 @ 0x1800EC2AC (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$8.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$9 @ 0x1800EC2BF (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$9.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$10 @ 0x1800EC2D2 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$11 @ 0x1800EC2E5 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$11.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$12 @ 0x1800EC2F8 (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$12.c)
 *     _Microsoft::Diagnostics::CSystemStateManager::_CSystemStateManager_::_1_::dtor$13 @ 0x1800EC30B (_Microsoft--Diagnostics--CSystemStateManager--_CSystemStateManager_--_1_--dtor$13.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1800D7F1C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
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
