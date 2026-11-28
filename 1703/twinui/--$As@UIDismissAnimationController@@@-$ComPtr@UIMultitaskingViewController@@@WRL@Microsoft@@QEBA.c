/*
 * XREFs of ??$As@UIDismissAnimationController@@@?$ComPtr@UIMultitaskingViewController@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803177C4
 * Callers:
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180318F70 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?DismissViewForDrag@CAllUpViewHost@@UEAAXXZ @ 0x180319320 (-DismissViewForDrag@CAllUpViewHost@@UEAAXXZ.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x18031AE64 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 *     ?AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x18031C720 (-AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?CurrentVirtualDesktopChanged@CSnapAssistViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031CA80 (-CurrentVirtualDesktopChanged@CSnapAssistViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x18031CAD0 (-DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IMultitaskingViewController>::As<IDismissAnimationController>(
        Microsoft::WRL::ComPtr<IMultitaskingViewController> *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDismissAnimationController> > p)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)p.ptr_);
  return ((__int64 (__fastcall *)(IMultitaskingViewController *, GUID *, Microsoft::WRL::ComPtr<IDismissAnimationController> *))this->ptr_->QueryInterface)(
           this->ptr_,
           &GUID_08e65fbb_4eca_43c9_8c6f_c9f5aa03ba5e,
           p.ptr_);
}
