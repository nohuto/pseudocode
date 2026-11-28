/*
 * XREFs of AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___ @ 0x1800D95F4
 * Callers:
 *     ?RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D8B80 (-RefreshBackground@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800D8C90 (-KeyDown@CMultitaskingViewFrameElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x1800D8D80 (-ChildBecameEmpty@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z @ 0x180321C10 (-OnClick@CMultitaskingViewFrame@@UEAAXPEAUIMultitaskingViewElement@@W4PointerButton@@@Z.c)
 *     ?LightDismiss@CMultitaskingViewFrameElement@@UEAAXXZ @ 0x18032C290 (-LightDismiss@CMultitaskingViewFrameElement@@UEAAXXZ.c)
 *     ?v_InvokeElement@CMultitaskingViewFrameElement@@MEAA_NXZ @ 0x18032C920 (-v_InvokeElement@CMultitaskingViewFrameElement@@MEAA_NXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D67AC (-InternalRelease@-$ComPtr@UIMultitaskingViewFrame@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetControllerApartment@AsyncControllerHelpers@@YA?AW4TaskApartment@Internal@Windows@@PEAUIUnknown@@@Z @ 0x1800D67E8 (-GetControllerApartment@AsyncControllerHelpers@@YA-AW4TaskApartment@Internal@Windows@@PEAUIUnkno.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_5e8a28c70af8a97deece4a0f72088676___ @ 0x1800D9834 (Windows--Internal--ComTaskPool--QueueTask__lambda_5e8a28c70af8a97deece4a0f72088676___.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall AsyncFrameEvents::_NotifyFrameEvent__lambda_1cc7c4a545a2c54b98f9c323f6c45fc2___(
        const AsyncFrameEvents::OnLightDismiss::__l2::<lambda_1cc7c4a545a2c54b98f9c323f6c45fc2> *lambda,
        IFrameInteractionEvents *a2)
{
  IMultitaskingViewFrame *v2; // rdi
  IFrameInteractionEvents *v4; // rbx
  Windows::Internal::TaskApartment ControllerApartment; // eax
  IMultitaskingViewFrame_vtbl *v6; // rcx
  Windows::Internal::TaskApartment v7; // esi
  AsyncFrameEvents::_NotifyFrameEvent::__l5::<lambda_5e8a28c70af8a97deece4a0f72088676> v8; // [rsp+20h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IMultitaskingViewFrame> spSource; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IFrameInteractionEvents> spHandler; // [rsp+58h] [rbp+10h] BYREF

  spHandler.ptr_ = a2;
  v2 = *(IMultitaskingViewFrame **)&lambda[8];
  if ( v2 && *(_QWORD *)lambda )
  {
    spSource.ptr_ = *(IMultitaskingViewFrame **)&lambda[8];
    v2->AddRef(v2);
    v4 = *(IFrameInteractionEvents **)lambda;
    spHandler.ptr_ = v4;
    if ( v4 )
      v4->AddRef(v4);
    ControllerApartment = (unsigned int)AsyncControllerHelpers::GetControllerApartment(v4);
    v6 = v2->__vftable;
    v7 = ControllerApartment;
    v8.spSource.ptr_ = v2;
    v6->AddRef(v2);
    v8.spHandler.ptr_ = v4;
    if ( v4 )
      v4->AddRef(v4);
    Windows::Internal::ComTaskPool::QueueTask__lambda_5e8a28c70af8a97deece4a0f72088676___(v7, &v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&v8.spHandler);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&v8);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spHandler);
    Microsoft::WRL::ComPtr<IMultitaskingViewFrame>::InternalRelease((Microsoft::WRL::ComPtr<CMultitaskingViewFrame> *)&spSource);
  }
}
