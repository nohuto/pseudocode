/*
 * XREFs of AsyncFrameEvents::_NotifyFrameEvent__lambda_4c1352802533852b573d4ad647ba047a___ @ 0x18032CCDC
 * Callers:
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D8C90 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D67AC (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D67E8 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_e8706d2f1629cd8c0ffda13504c364e9___ @ 0x18032CBE4 (Windows--Internal--ComTaskPool--QueueTask__lambda_e8706d2f1629cd8c0ffda13504c364e9___.c)
 */

void __fastcall AsyncFrameEvents::_NotifyFrameEvent__lambda_4c1352802533852b573d4ad647ba047a___(
        const AsyncFrameEvents::OnContainerNavigate::__l2::<lambda_4c1352802533852b573d4ad647ba047a> *lambda,
        unsigned int *a2)
{
  IMultitaskingViewFrame *v2; // rdi
  IFrameInteractionEvents *v5; // rbx
  Windows::Internal::TaskApartment ControllerApartment; // esi
  AsyncFrameEvents::_NotifyFrameEvent::__l5::<lambda_e8706d2f1629cd8c0ffda13504c364e9> v7; // [rsp+20h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IFrameInteractionEvents> spHandler; // [rsp+60h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame> spSource; // [rsp+70h] [rbp+30h] BYREF

  v2 = *(IMultitaskingViewFrame **)&lambda[2].navDir;
  if ( v2 )
  {
    if ( *(_QWORD *)&lambda->navDir )
    {
      spSource.ptr_ = *(IMultitaskingViewFrame **)&lambda[2].navDir;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spSource);
      v5 = *(IFrameInteractionEvents **)&lambda->navDir;
      spHandler.ptr_ = v5;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&spHandler);
      v7.spSource.ptr_ = v2;
      ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(v5);
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v7);
      v7.spHandler.ptr_ = v5;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&v7.spHandler);
      v7.lambda.navDir = *a2;
      Windows::Internal::ComTaskPool::QueueTask__lambda_e8706d2f1629cd8c0ffda13504c364e9___(ControllerApartment, &v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v7.spHandler);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&v7);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
      Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&spSource);
    }
  }
}
