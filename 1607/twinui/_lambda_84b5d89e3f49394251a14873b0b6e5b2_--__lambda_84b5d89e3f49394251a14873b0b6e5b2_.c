/*
 * XREFs of _lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_ @ 0x180009910
 * Callers:
 *     ?ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z @ 0x180008680 (-ToggleAllUpView@CAllUpViewService@@UEAAJPEAUHMONITOR__@@W4ALL_UP_VIEW_FLAGS@@@Z.c)
 *     ??_G?$CMultitaskingViewTaskCallback@V_lambda_84b5d89e3f49394251a14873b0b6e5b2_@@@@UEAAPEAXI@Z @ 0x1800097F0 (--_G-$CMultitaskingViewTaskCallback@V_lambda_84b5d89e3f49394251a14873b0b6e5b2_@@@@UEAAPEAXI@Z.c)
 *     ??_E?$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@UEAAPEAXI@Z @ 0x180061F30 (--_E-$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@UEAAPEAXI@Z.c)
 *     ?LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z @ 0x180148900 (-LoadIconW@CIconLoader@@UEAAJPEAUIApplicationView@@AEBUtagSIZE@@1IPEAUISwitchItem@@@Z.c)
 *     ?_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameWrapper@@W4WaitOptions@1@@Z @ 0x180416674 (-_PushLatestFullscreenRectToFrameAsync@ModalWindowExperienceManager@@AEAAJPEAUIApplicationFrameW.c)
 *     _ModalWindowExperienceManager::_PushLatestFullscreenRectToFrameAsync_::_1_::dtor$3 @ 0x1804167BD (_ModalWindowExperienceManager--_PushLatestFullscreenRectToFrameAsync_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_(__int64 a1)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 8));
  return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1);
}
