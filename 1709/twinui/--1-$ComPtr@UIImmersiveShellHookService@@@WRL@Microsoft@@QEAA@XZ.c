/*
 * XREFs of ??1?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAA@XZ @ 0x18015FE50
 * Callers:
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$0 @ 0x18010F83E (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService--_)(u.c)
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$1 @ 0x18010F84A (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHook_ea_18010F84A.c)
 *     _CBamThrottleSettings::SubscribeToServices_::_1_::dtor$0 @ 0x18010FC8C (_CBamThrottleSettings--SubscribeToServices_--_1_--dtor$0.c)
 *     _CGlobalRudeWindowManager::SubscribeToServices_::_1_::dtor$0 @ 0x18010FFF6 (_CGlobalRudeWindowManager--SubscribeToServices_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::SubscribeToServices_::_1_::dtor$2 @ 0x18011021E (_CImmersiveMonitorManager--SubscribeToServices_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::SubscribeToServices_::_1_::dtor$2 @ 0x1801107D7 (_BroadcastDVRComponent--SubscribeToServices_--_1_--dtor$2.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$3 @ 0x1801119E9 (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$3.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$5 @ 0x180111C41 (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$5.c)
 *     _CBamThrottleSettings::UnsubscribeFromServices_::_1_::dtor$1 @ 0x1801CB518 (_CBamThrottleSettings--UnsubscribeFromServices_--_1_--dtor$1.c)
 *     _BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor$2 @ 0x1801D1EFB (_BroadcastDVRComponent--UnsubscribeFromServices_--_1_--dtor$2.c)
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CompactOverlayManager_____ptr64__::_1_::dtor$0 @ 0x1801E12F8 (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHook_ea_1801E12F8.c)
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CompactOverlayManager_____ptr64__::_1_::dtor$1 @ 0x1801E1304 (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHook_ea_1801E1304.c)
 *     _CompactOverlayManager::_CompactOverlayManager_::_1_::dtor$3 @ 0x1801E19E9 (_CompactOverlayManager--_CompactOverlayManager_--_1_--dtor$3.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$5 @ 0x180283C08 (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$5.c)
 *     _CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor$2 @ 0x1802E3F7E (_CImmersiveMonitorManager--UnsubscribeFromServices_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IImmersiveShellHookService>::~ComPtr<IImmersiveShellHookService>(
        Microsoft::WRL::ComPtr<IImmersiveShellHookService> *this)
{
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(this);
}
