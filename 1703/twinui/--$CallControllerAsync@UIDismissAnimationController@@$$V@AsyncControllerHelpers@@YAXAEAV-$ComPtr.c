/*
 * XREFs of ??$CallControllerAsync@UIDismissAnimationController@@$$V@AsyncControllerHelpers@@YAXAEAV?$ComPtr@UIDismissAnimationController@@@WRL@Microsoft@@P8IDismissAnimationController@@EAAXXZ@Z @ 0x18031783C
 * Callers:
 *     ?DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x180318F70 (-DismissAnimationFinished@CAllUpViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 *     ?DismissViewForDrag@CAllUpViewHost@@UEAAXXZ @ 0x180319320 (-DismissViewForDrag@CAllUpViewHost@@UEAAXXZ.c)
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x18031AE64 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 *     ?AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x18031C720 (-AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?CurrentVirtualDesktopChanged@CSnapAssistViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x18031CA80 (-CurrentVirtualDesktopChanged@CSnapAssistViewHost@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z @ 0x18031CAD0 (-DismissAnimationFinished@CSnapAssistViewHost@@UEAAXPEAUIUnknown@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D67E8 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_f188ee60fddaead00d7eda5143c5147e___ @ 0x180317E00 (Windows--Internal--ComTaskPool--QueueTask__lambda_f188ee60fddaead00d7eda5143c5147e___.c)
 */

void __fastcall AsyncControllerHelpers::CallControllerAsync<IDismissAnimationController,>(
        Microsoft::WRL::ComPtr<IDismissAnimationController> *spController,
        void (__fastcall *a2)(IDismissAnimationController *this))
{
  IDismissAnimationController *ptr; // rcx
  Windows::Internal::TaskApartment ControllerApartment; // eax
  IDismissAnimationController *v5; // rcx
  Windows::Internal::TaskApartment v6; // edi
  AsyncControllerHelpers::CallControllerAsync::__l5::<lambda_f188ee60fddaead00d7eda5143c5147e> lambda; // [rsp+20h] [rbp-18h] BYREF

  ptr = spController->ptr_;
  if ( ptr )
  {
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(ptr);
    v5 = spController->ptr_;
    v6 = ControllerApartment;
    lambda.spController.ptr_ = v5;
    lambda.pMethod = (void (__fastcall *)(IDismissAnimationController *)) IVirtualDesktopNotification::`vcall'{24,{flat}};
    if ( v5 )
      v5->AddRef(v5);
    Windows::Internal::ComTaskPool::QueueTask__lambda_f188ee60fddaead00d7eda5143c5147e___(v6, &lambda);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&lambda.spController);
  }
}
