/*
 * XREFs of ?Initialize@CAppCrusherPopup@@UEAAJPEAUHWND__@@PEAUIImmersiveApplication@@W4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@AEBUtagRECT@@@Z @ 0x1801A2050
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z @ 0x180024B20 (--4-$ComPtr@UIImmersiveApplication@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveApplication@@@Z.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800340E0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801A2630 (-_SetDUIContent@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ?_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z @ 0x1801A28A0 (-_SetPopupCommands@CAppCrusherPopup@@AEAAJPEAUIPopupWindow@@@Z.c)
 *     ??$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupEventHandler@@@01@PEAVCAppCrusherPopup@@P83@EAAJPEAUIPopupWindow@@@Z@Z @ 0x1802E4820 (--$Callback@UIPopupEventHandler@@VCAppCrusherPopup@@PEAUIPopupWindow@@@WRL@Microsoft@@YA-AV-$Com.c)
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
  IPopupWindow *v11; // rbx
  Microsoft::WRL::ComPtr<IPopupEventHandler> *v12; // rax
  HRESULT v13; // eax
  IImmersiveApplicationWindow *v14; // rcx
  Microsoft::WRL::ComPtr<IPopupWindow> spPopupWindow; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> spAppWindow; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spDialogFactory; // [rsp+40h] [rbp-40h] BYREF
  __int128 hwnd; // [rsp+50h] [rbp-30h] BYREF
  Geometry::CRect rcDock; // [rsp+60h] [rbp-20h] BYREF

  Microsoft::WRL::ComPtr<IImmersiveApplication>::operator=(
    (Microsoft::WRL::ComPtr<IImmersiveApplication> *)&this->gap18,
    pImmApp);
  spDialogFactory.ptr_ = 0LL;
  LODWORD(this->_spPopupWindow.ptr_) = ptcf;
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
      Instance = CAppCrusherPopup::_SetDUIContent((CAppCrusherPopup *)((char *)this - 16), spPopupWindow.ptr_);
      if ( Instance >= 0 )
      {
        Instance = CAppCrusherPopup::_SetPopupCommands((CAppCrusherPopup *)((char *)this - 16), spPopupWindow.ptr_);
        if ( Instance >= 0 )
        {
          DWORD2(hwnd) = 0;
          v11 = spPopupWindow.ptr_;
          *(_QWORD *)&hwnd = CAppCrusherPopup::OnDismiss;
          v12 = Microsoft::WRL::Callback<IPopupEventHandler,CAppCrusherPopup,IPopupWindow *>(
                  (Microsoft::WRL::ComPtr<IPopupEventHandler> *)&spAppWindow,
                  (AccountsSettingsController *)&this[-1]._spImmApp,
                  &hwnd);
          v13 = v11->put_DismissEvent(v11, v12->ptr_);
          v14 = spAppWindow.ptr_;
          Instance = v13;
          if ( spAppWindow.ptr_ )
          {
            spAppWindow.ptr_ = 0LL;
            v14->Release(v14);
          }
          if ( Instance >= 0 )
            Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(
              (Microsoft::WRL::ComPtr<IDCompositionVisual> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppCrusherPopup,Microsoft::WRL::Details::Nil>,1,0>,
              (const Microsoft::WRL::ComPtr<IDCompositionVisual> *)&spPopupWindow);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spPopupWindow);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spDialogFactory);
  return (unsigned int)Instance;
}
