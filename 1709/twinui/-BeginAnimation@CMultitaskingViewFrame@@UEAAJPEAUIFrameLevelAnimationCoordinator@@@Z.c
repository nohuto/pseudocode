/*
 * XREFs of ?BeginAnimation@CMultitaskingViewFrame@@UEAAJPEAUIFrameLevelAnimationCoordinator@@@Z @ 0x1802F4430
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D8098 (-InternalRelease@-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIFrameElement@@@?$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIFrameElement@@@WRL@Microsoft@@@Details@12@@Z @ 0x1802F40A8 (--$As@UIFrameElement@@@-$ComPtr@UIMultitaskingViewElement@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1802F43C4 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 */

__int64 __fastcall CMultitaskingViewFrame::BeginAnimation(
        CMultitaskingViewFrame *this,
        IFrameLevelAnimationCoordinator *pAnimationCoordinator)
{
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference> *v4; // rax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  IFrameElement *ptr; // rbx
  HRESULT v8; // eax
  ISwitchThumbnailFactory *v9; // rbx
  HRESULT v10; // eax
  HRESULT v11; // eax
  void *retaddr; // [rsp+58h] [rbp+20h]
  Microsoft::WRL::ComPtr<IDCompThumbnail> spAnimationParent; // [rsp+60h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IDCompThumbnail> spRootThumbnail; // [rsp+68h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IFrameElement> spFrame; // [rsp+70h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference> v17; // [rsp+78h] [rbp+40h] BYREF

  v4 = pAnimationCoordinator->GetWeakRef(pAnimationCoordinator, &v17);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&this->_spFrameLevelAnimation, v4);
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::InternalRelease(&v17);
  if ( this->_spRootElement.ptr_ )
  {
    spFrame.ptr_ = 0LL;
    v6 = Microsoft::WRL::ComPtr<IMultitaskingViewElement>::As<IFrameElement>(
           &this->_spRootElement,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IFrameElement> >)&spFrame);
    v5 = v6;
    if ( v6 >= 0 )
    {
      spRootThumbnail.ptr_ = 0LL;
      ptr = spFrame.ptr_;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spRootThumbnail);
      v8 = ptr->GetRootThumbnail(ptr, &spRootThumbnail.ptr_);
      v5 = v8;
      if ( v8 >= 0 )
      {
        spAnimationParent.ptr_ = 0LL;
        v9 = this->_spThumbnailFactory.ptr_;
        v17.ptr_ = (WeakReference::IWeakReference *)0x100000001LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnimationParent);
        v10 = ((__int64 (__fastcall *)(ISwitchThumbnailFactory *, IDCompThumbnail *, WeakReference::IWeakReference *, GUID *, Microsoft::WRL::ComPtr<IDCompThumbnail> *))v9->CreateEmptyThumbnail)(
                v9,
                spRootThumbnail.ptr_,
                v17.ptr_,
                &GUID_47267895_a4f8_4012_9e98_087c619e7cfc,
                &spAnimationParent);
        v5 = v10;
        if ( v10 >= 0 )
        {
          pAnimationCoordinator->SetAnimationData(
            pAnimationCoordinator,
            this->_spThumbnailFactory.ptr_,
            this,
            spAnimationParent.ptr_);
          v11 = pAnimationCoordinator->BeginAnimation(pAnimationCoordinator);
          v5 = v11;
          if ( v11 < 0 )
            wil::details::in1diag3::Return_Hr(retaddr, 0x283u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", v11);
        }
        else
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x281u,
            "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
            v10);
        }
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spAnimationParent);
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x27Eu,
          "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
          v8);
      }
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spRootThumbnail);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x27Bu,
        "shell\\twinui\\multitaskingview\\lib\\frame.cpp",
        v6);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spFrame);
  }
  else
  {
    v5 = -2147019873;
    wil::details::in1diag3::Return_Hr(retaddr, 0x278u, "shell\\twinui\\multitaskingview\\lib\\frame.cpp", -2147019873);
  }
  return v5;
}
