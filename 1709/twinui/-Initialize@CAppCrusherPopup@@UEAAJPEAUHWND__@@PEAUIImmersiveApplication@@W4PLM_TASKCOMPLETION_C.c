/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x180179E80
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180014C58 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ??4?$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800572D0 (--4-$ComPtr@UISnappedWindow@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800A8710 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@QEAA@XZ @ 0x180169C7C (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupEventHandler@@@WRL@Microsoft@@Q.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18017A434 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x18017A6A4 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 */

__int64 __fastcall CAppCrusherPopup::Initialize(
        CAppCrusherPopup *this,
        HWND__ *hwndOwner,
        IImmersiveApplication *pImmApp,
        PLM_TASKCOMPLETION_CATEGORY_FLAGS ptcf,
        Geometry::CRect *rc)
{
  HRESULT Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  IPopupWindow *v11; // rsi
  IPopupEventHandler *v12; // rdi
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v13; // rax
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *v14; // rbx
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *v15; // xmm1_8
  Microsoft::WRL::ComPtr<IPopupWindow> spPopupWindow; // [rsp+30h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spDialogFactory; // [rsp+38h] [rbp-29h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spAppWindow; // [rsp+40h] [rbp-21h] BYREF
  __int128 hwnd; // [rsp+48h] [rbp-19h] BYREF
  _BYTE v21[24]; // [rsp+58h] [rbp-9h]
  Geometry::CRect rcDock; // [rsp+70h] [rbp+Fh] BYREF

  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveApplication> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IAppCrusherPopup>,
    pImmApp);
  spDialogFactory.ptr_ = 0LL;
  *(_DWORD *)&this->gap20 = ptcf;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDialogFactory);
  Instance = CoCreateInstance(
               &CLSID_PopupWindowFactory,
               0LL,
               1u,
               &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
               (LPVOID *)&spDialogFactory.ptr_);
  if ( Instance >= 0 )
  {
    spDialogFactory.ptr_->SetOptions(spDialogFactory.ptr_, POPUP_OPTIONS_DONT_DISABLE_OWNER);
    rcDock = *rc;
    if ( Geometry::CRect::IsEmpty(&rcDock) )
    {
      spAppWindow.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
      if ( pImmApp->GetWindows(pImmApp, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spAppWindow) >= 0
        && spAppWindow.ptr_->GetNativeWindow(spAppWindow.ptr_, (HWND__ **)&hwnd) >= 0
        && GetWindowRect((HWND)hwnd, &rcDock) )
      {
        rcDock.left += (rcDock.right - rcDock.left) / 2;
        rcDock.right = rcDock.left + 1;
        rcDock.top += (rcDock.bottom - rcDock.top) / 2;
        rcDock.bottom = rcDock.top + 1;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spAppWindow);
    }
    spPopupWindow.ptr_ = 0LL;
    ptr = spDialogFactory.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindow);
    Instance = ptr->CreateRelativeFlyout(ptr, hwndOwner, &rcDock, FP_ABOVE, &spPopupWindow.ptr_);
    if ( Instance >= 0 )
    {
      Instance = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)((char *)this - 24), spPopupWindow.ptr_);
      if ( Instance >= 0 )
      {
        Instance = CAppCrusherPopup::_SetPopupCommands((CAppCrusherPopup *)((char *)this - 24), spPopupWindow.ptr_);
        if ( Instance >= 0 )
        {
          DWORD2(hwnd) = 0;
          v11 = spPopupWindow.ptr_;
          *(_QWORD *)&hwnd = CAppCrusherPopup::OnDismiss;
          *(_QWORD *)v21 = (char *)this - 24;
          v12 = 0LL;
          *(_OWORD *)&v21[8] = hwnd;
          v13 = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)operator new(0x28uLL, &std::nothrow);
          v14 = v13;
          if ( v13 )
          {
            Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>(v13);
            v12 = v14;
            v15 = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl **)&v21[16];
            v14[1] = *(Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler> *)v21;
            v14->__vftable = (Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupEventHandler>_vtbl *)Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_IPopupEventHandler::___IPopupWindow_____ptr64____ptr64_::DelegateInvokeHelper_IPopupEventHandler__lambda_c07788bd48d0f51af34a154807acece8___1_IPopupWindow_____ptr64_::_vftable_;
            v14[2].__vftable = v15;
          }
          Instance = v11->put_DismissEvent(v11, v12);
          if ( v12 )
            v12->Release(v12);
          if ( Instance >= 0 )
            Microsoft::WRL::ComPtr<ISnappedWindow>::operator=(
              (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->_spunkSite,
              (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spPopupWindow);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDialogFactory);
  return (unsigned int)Instance;
}
