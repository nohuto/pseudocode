/*
 * XREFs of ??1?$ComPtr@VDummyWindow@CExperienceManagerAnimationHelper@@@WRL@Microsoft@@QEAA@XZ @ 0x180189F6C
 * Callers:
 *     _Microsoft::WRL::Details::MakeAndInitialize_CExperienceManagerAnimationHelper::DummyWindow_CExperienceManagerAnimationHelper::DummyWindow_IDWMStoryboardListener_____ptr64_&___ptr64__::_1_::dtor$0 @ 0x18013FF79 (_Microsoft--WRL--Details--MakeAndInitialize_CExperienceManagerAnimationHelper--DummyWindow_CExpe.c)
 *     _CWRLImpWndProc_CExperienceManagerAnimationHelper::DummyWindow_::s_WndProcBase_::_1_::dtor$0 @ 0x18013FF91 (_CWRLImpWndProc_CExperienceManagerAnimationHelper--DummyWindow_--s_WndProcBase_--_1_--dtor$0.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall Microsoft::WRL::ComPtr<CExperienceManagerAnimationHelper::DummyWindow>::~ComPtr<CExperienceManagerAnimationHelper::DummyWindow>(
        Microsoft::WRL::ComPtr<CExperienceManagerAnimationHelper::DummyWindow> *this)
{
  Microsoft::WRL::ComPtr<CVirtualDesktopDefaultForegroundHandler>::InternalRelease((Microsoft::WRL::ComPtr<VirtualDesktopSwitchAnimator> *)this);
}
