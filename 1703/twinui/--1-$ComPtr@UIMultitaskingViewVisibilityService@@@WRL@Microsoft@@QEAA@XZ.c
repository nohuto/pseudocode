/*
 * XREFs of ??1?$ComPtr@UIMultitaskingViewVisibilityService@@@WRL@Microsoft@@QEAA@XZ @ 0x180189BB8
 * Callers:
 *     _CompactOverlayManager::SubscribeToServices_::_1_::dtor$8 @ 0x18013EFBA (_CompactOverlayManager--SubscribeToServices_--_1_--dtor$8.c)
 *     _SmartCookie::Register_IMultitaskingViewVisibilityService_long_(__cdecl_IMultitaskingViewVisibilityService::_)(IMultitaskingViewVisibilityNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IMultitaskingViewVisibilityService::_)(unsigned_long)___ptr64_CompactOverlayManager_____ptr64__::_1_::dtor$0 @ 0x1801403A0 (_SmartCookie--Register_IMultitaskingViewVisibilityService_long_(__cdecl_IMultitaskingViewVisibil.c)
 *     _SmartCookie::Register_IMultitaskingViewVisibilityService_long_(__cdecl_IMultitaskingViewVisibilityService::_)(IMultitaskingViewVisibilityNotification_____ptr64_unsigned_long_____ptr64)___ptr64_long_(__cdecl_IMultitaskingViewVisibilityService::_)(unsigned_long)___ptr64_CompactOverlayManager_____ptr64__::_1_::dtor$1 @ 0x1801403AC (_SmartCookie--Register_IMultitaskingViewVisibilityService_long_(__cdecl_IMultitaski_ea_1801403AC.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::~ComPtr<IMultitaskingViewVisibilityService>(
        Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService> *this)
{
  Microsoft::WRL::ComPtr<IMultitaskingViewVisibilityService>::InternalRelease(this);
}
