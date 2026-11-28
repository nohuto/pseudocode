/*
 * XREFs of ??1?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAA@XZ @ 0x180271A48
 * Callers:
 *     _CImmersiveMonitorManager::SubscribeToServices_::_1_::dtor$2 @ 0x1801EEC96 (_CImmersiveMonitorManager--SubscribeToServices_--_1_--dtor$2.c)
 *     _CApplicationManager::SubscribeToServices_::_1_::dtor$4 @ 0x1801EF7D0 (_CApplicationManager--SubscribeToServices_--_1_--dtor$4.c)
 *     _BroadcastDVRComponent::SubscribeToServices_::_1_::dtor$2 @ 0x1801F132C (_BroadcastDVRComponent--SubscribeToServices_--_1_--dtor$2.c)
 *     _CGlobalRudeWindowManager::SubscribeToServices_::_1_::dtor$0 @ 0x1801F7CB3 (_CGlobalRudeWindowManager--SubscribeToServices_--_1_--dtor$0.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$4 @ 0x1801F7F31 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$4.c)
 *     _ViewEventDispatcher::SubscribeToServices_::_1_::dtor$1 @ 0x1801F9241 (_ViewEventDispatcher--SubscribeToServices_--_1_--dtor$1.c)
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$0 @ 0x1801FA585 (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService--_)(u.c)
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$1 @ 0x1801FA591 (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHook_ea_1801FA591.c)
 *     _CDelayIAMOperations::_scalar_deleting_destructor__::_1_::dtor$0 @ 0x18028DCB0 (_CDelayIAMOperations--_scalar_deleting_destructor__--_1_--dtor$0.c)
 *     _CApplicationManager::RefreshMonitorMappings_::_1_::dtor$0 @ 0x180290F61 (_CApplicationManager--RefreshMonitorMappings_--_1_--dtor$0.c)
 *     _CApplicationManager::UnsubscribeFromServices_::_1_::dtor$0 @ 0x180292C22 (_CApplicationManager--UnsubscribeFromServices_--_1_--dtor$0.c)
 *     _BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor$2 @ 0x1802F6626 (_BroadcastDVRComponent--UnsubscribeFromServices_--_1_--dtor$2.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$4 @ 0x18039CA1A (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$4.c)
 *     _CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor$2 @ 0x18041DECE (_CImmersiveMonitorManager--UnsubscribeFromServices_--_1_--dtor$2.c)
 *     _ViewEventDispatcher::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1805453C4 (_ViewEventDispatcher--UnsubscribeFromServices_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<IImmersiveShellHookService>::~ComPtr<IImmersiveShellHookService>(__int64 *a1)
{
  return Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(a1);
}
