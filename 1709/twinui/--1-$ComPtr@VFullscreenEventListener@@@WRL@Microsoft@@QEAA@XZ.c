/*
 * XREFs of ??1?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@QEAA@XZ @ 0x18016093C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_FullscreenEventListener_FullscreenEventListener_IImmersiveMonitor_____ptr64_&___ptr64_CompactOverlayManager_____ptr64__::_1_::dtor$2 @ 0x18010F6CC (_Microsoft--WRL--Details--MakeAndInitialize_FullscreenEventListener_FullscreenEvent_ea_18010F6CC.c)
 *     _CompactOverlayManager::RegisterFullscreenListenersForMonitor_::_1_::dtor$0 @ 0x180111AD9 (_CompactOverlayManager--RegisterFullscreenListenersForMonitor_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<FullscreenEventListener>::~ComPtr<FullscreenEventListener>(
        Microsoft::WRL::ComPtr<FullscreenEventListener> *this)
{
  Microsoft::WRL::ComPtr<FullscreenEventListener>::InternalRelease((Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler> *)this);
}
