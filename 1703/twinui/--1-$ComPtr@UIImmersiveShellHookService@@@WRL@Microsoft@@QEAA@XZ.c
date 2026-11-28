/*
 * XREFs of ??1?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@QEAA@XZ @ 0x1801880B0
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$5 @ 0x18013C33F (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$5.c)
 *     _CGlobalRudeWindowManager::SubscribeToServices_::_1_::dtor$0 @ 0x18013DE8B (_CGlobalRudeWindowManager--SubscribeToServices_--_1_--dtor$0.c)
 *     _CImmersiveMonitorManager::SubscribeToServices_::_1_::dtor$2 @ 0x18013E056 (_CImmersiveMonitorManager--SubscribeToServices_--_1_--dtor$2.c)
 *     _BroadcastDVRComponent::SubscribeToServices_::_1_::dtor$2 @ 0x18013E662 (_BroadcastDVRComponent--SubscribeToServices_--_1_--dtor$2.c)
 *     _CompactOverlayManager::CompactOverlayManager_::_1_::dtor$3 @ 0x18013EE5E (_CompactOverlayManager--CompactOverlayManager_--_1_--dtor$3.c)
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$0 @ 0x180140370 (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService--_)(u.c)
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CGlobalRudeWindowManager_____ptr64__::_1_::dtor$1 @ 0x18014037C (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHook_ea_18014037C.c)
 *     _BroadcastDVRComponent::UnsubscribeFromServices_::_1_::dtor$2 @ 0x1801F0E06 (_BroadcastDVRComponent--UnsubscribeFromServices_--_1_--dtor$2.c)
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CompactOverlayManager_____ptr64__::_1_::dtor$0 @ 0x1801FFA18 (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHook_ea_1801FFA18.c)
 *     _SmartCookie::Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHookService::_)(unsigned___int64_const_____ptr64_unsigned_int_IImmersiveShellHookNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IImmersiveShellHookService::_)(unsigned_long)___ptr64_unsigned___int64_const_____ptr64_unsigned_int_CompactOverlayManager_____ptr64__::_1_::dtor$1 @ 0x1801FFA24 (_SmartCookie--Register_IImmersiveShellHookService_long_(__cdecl_IImmersiveShellHook_ea_1801FFA24.c)
 *     _CompactOverlayManager::_CompactOverlayManager_::_1_::dtor$3 @ 0x1802001C7 (_CompactOverlayManager--_CompactOverlayManager_--_1_--dtor$3.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$5 @ 0x18029D5E9 (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$5.c)
 *     _CImmersiveMonitorManager::UnsubscribeFromServices_::_1_::dtor$2 @ 0x180311053 (_CImmersiveMonitorManager--UnsubscribeFromServices_--_1_--dtor$2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IImmersiveShellHookService>::~ComPtr<IImmersiveShellHookService>(
        Microsoft::WRL::ComPtr<IImmersiveShellHookService> *this)
{
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(this);
}
