/*
 * XREFs of ?Show@CHostedFlow@@QEAAJPEBGPEAUHSTRING__@@PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIHostedFlyoutActivationInfo@Actions@56@@Z @ 0x18019379C
 * Callers:
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x180192F80 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 * Callees:
 *     ??$As@UIHostedApplicationBridgeWindow@@@?$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000C5A8 (--$As@UIHostedApplicationBridgeWindow@@@-$ComPtr@UIHostedApplicationFrameWindow@@@WRL@Microsoft@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z @ 0x1800733A8 (-Initialize@AgileGitPtr@@QEAAJW4AgileReferenceOptions@@AEBU_GUID@@PEAUIUnknown@@@Z.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x18009BECC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIDuiElementProvider@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDuiElementProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180192434 (--$As@UIDuiElementProvider@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV-$C.c)
 *     ??$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z @ 0x1801925D8 (--$AsWeak@VCHostedFlow@@@WRL@Microsoft@@YAJPEAVCHostedFlow@@PEAVWeakRef@01@@Z.c)
 *     ?WinRtPlacementToFlyoutPlacement@@YA?AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z @ 0x180193CE4 (-WinRtPlacementToFlyoutPlacement@@YA-AW4FLYOUT_PLACEMENT@@W4Placement@Popups@UI@Windows@@@Z.c)
 */

__int64 __fastcall CHostedFlow::Show(
        CHostedFlow *this,
        const wchar_t *pszAppUserModelId,
        HSTRING hstrActionName,
        Windows::ApplicationModel::Activation::IActivatedEventArgs *pActivatedEventArgs,
        Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo *pActivationInfo)
{
  int Instance; // ebx
  IPopupWindowFactory *ptr; // rbx
  FLYOUT_PLACEMENT v11; // eax
  __int64 v12; // r8
  __int64 v13; // rdx
  ITaskService *v14; // rdi
  ITaskService_vtbl *v15; // rbx
  PCWSTR StringRawBuffer; // rax
  Microsoft::WRL::WeakRef *v17; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v18; // rcx
  void (*Release)(void); // rax
  Microsoft::WRL::ComPtr<ITaskService> iHeight; // [rsp+40h] [rbp-81h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindow> spTargetPopupWindow; // [rsp+48h] [rbp-79h] BYREF
  Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> iWidth; // [rsp+50h] [rbp-71h] BYREF
  DEVICE_SCALE_FACTOR scale; // [rsp+58h] [rbp-69h] BYREF
  Microsoft::WRL::ComPtr<IPopupWindowFactory> spWindowFactory; // [rsp+60h] [rbp-61h] BYREF
  DirectUI::Element *pElement; // [rsp+68h] [rbp-59h] BYREF
  Microsoft::WRL::WeakRef wpThis; // [rsp+70h] [rbp-51h] BYREF
  Microsoft::WRL::ComPtr<IShellItem2> spsiAppItem; // [rsp+78h] [rbp-49h] BYREF
  Windows::UI::Popups::Placement placement; // [rsp+80h] [rbp-41h] BYREF
  HWND phwnd; // [rsp+88h] [rbp-39h] BYREF
  HWND__ *hwnd; // [rsp+90h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IDuiElementProvider> spElementProvider; // [rsp+98h] [rbp-29h] BYREF
  Windows::Foundation::Rect rcSelectionRect; // [rsp+A8h] [rbp-19h] BYREF
  tagRECT rcView; // [rsp+B8h] [rbp-9h] BYREF

  Instance = AgileGitPtr::Initialize(
               &this->_gpActivationInfo,
               (__int64)pszAppUserModelId,
               &GUID_d91c3051_7d72_4196_848a_3662d0d6d2d7,
               pActivationInfo);
  if ( Instance >= 0 )
  {
    spWindowFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowFactory);
    Instance = CoCreateInstance(
                 &CLSID_PopupWindowFactory,
                 0LL,
                 1u,
                 &GUID_6a0017fe_df25_46eb_8a96_38df889cb5b1,
                 (LPVOID *)&spWindowFactory.ptr_);
    if ( Instance >= 0 )
    {
      Instance = spWindowFactory.ptr_->SetOptions(spWindowFactory.ptr_, POPUP_OPTIONS_LIGHT_DISMISS_IHM);
      if ( Instance >= 0 )
      {
        spsiAppItem.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiAppItem);
        Instance = SHCreateItemInKnownFolder(
                     &FOLDERID_AppsFolder,
                     0x4000u,
                     pszAppUserModelId,
                     &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
                     (void **)&spsiAppItem.ptr_);
        if ( Instance >= 0 )
        {
          Instance = pActivationInfo->get_SelectionRect(pActivationInfo, &rcSelectionRect);
          if ( Instance >= 0 )
          {
            Instance = pActivationInfo->get_WindowPlacement(pActivationInfo, &placement);
            if ( Instance >= 0 )
            {
              Instance = IUnknown_GetWindow(pActivationInfo, &hwnd);
              if ( Instance >= 0 )
              {
                ptr = spWindowFactory.ptr_;
                spTargetPopupWindow.ptr_ = 0LL;
                rcView.left = (int)rcSelectionRect.X;
                rcView.top = (int)rcSelectionRect.Y;
                rcView.right = (int)(float)(rcSelectionRect.Width + rcSelectionRect.X);
                rcView.bottom = (int)(float)(rcSelectionRect.Height + rcSelectionRect.Y);
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupWindow);
                v11 = WinRtPlacementToFlyoutPlacement(placement);
                Instance = (*(__int64 (__fastcall **)(IPopupWindowFactory *, HWND__ *, tagRECT *, _QWORD, IShellItem2 *, Microsoft::WRL::ComPtr<IPopupWindow> *))(v12 + 56))(
                             ptr,
                             hwnd,
                             &rcView,
                             (unsigned int)v11,
                             spsiAppItem.ptr_,
                             &spTargetPopupWindow);
                if ( Instance >= 0 )
                {
                  Instance = AgileGitPtr::Initialize(
                               &this->_gpTargetPopupBase,
                               v13,
                               &GUID_4c747ac4_149c_46f6_b313_3f25e22ef67e,
                               spTargetPopupWindow.ptr_);
                  if ( Instance >= 0 )
                  {
                    Instance = pActivationInfo->OnWindowCreated(
                                 pActivationInfo,
                                 (Windows::ApplicationModel::Actions::IHostedFlyoutOperation *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutOperation,Microsoft::WRL::Details::InterfaceList<IObjectProvider,Microsoft::WRL::Details::Nil> >,1,0> & -(__int64)(this != 0LL)));
                    if ( Instance >= 0 )
                    {
                      Instance = IUnknown_GetWindow(spTargetPopupWindow.ptr_, &phwnd);
                      if ( Instance >= 0 )
                      {
                        iHeight.ptr_ = 0LL;
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&iHeight);
                        Instance = CoCreateInstance(
                                     &CLSID_HostedApplicationActivationManager,
                                     0LL,
                                     1u,
                                     &GUID_723339a3_8745_47da_82bf_d5817c453f17,
                                     (LPVOID *)&iHeight.ptr_);
                        if ( Instance >= 0 )
                        {
                          Instance = ((__int64 (__fastcall *)(ITaskService *, GUID *, HWND, __int64, int))iHeight.ptr_->GetTypeInfoCount)(
                                       iHeight.ptr_,
                                       &GUID_NULL,
                                       phwnd,
                                       2LL,
                                       0x1000000);
                          if ( Instance >= 0 )
                          {
                            GetWindowRect(phwnd, (LPRECT)&spElementProvider);
                            iWidth.ptr_ = 0LL;
                            IUnknown_SetSite(
                              iHeight.ptr_,
                              &this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>);
                            v14 = iHeight.ptr_;
                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&iWidth);
                            v15 = v14->__vftable;
                            StringRawBuffer = WindowsGetStringRawBuffer(hstrActionName, 0LL);
                            Instance = ((__int64 (__fastcall *)(ITaskService *, _QWORD, Microsoft::WRL::ComPtr<IDuiElementProvider> *, const wchar_t *, PCWSTR, Windows::ApplicationModel::Activation::IActivatedEventArgs *, Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *))v15->GetIDsOfNames)(
                                         v14,
                                         0LL,
                                         &spElementProvider,
                                         pszAppUserModelId,
                                         StringRawBuffer,
                                         pActivatedEventArgs,
                                         &iWidth);
                            IUnknown_SetSite(iHeight.ptr_, 0LL);
                            if ( Instance >= 0 )
                              Instance = Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow>::As<IHostedApplicationBridgeWindow>(
                                           &iWidth,
                                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow> >)&this->_spBridgeWindow);
                            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&iWidth);
                          }
                        }
                        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&iHeight);
                        if ( Instance >= 0 )
                        {
                          wpThis.ptr_ = 0LL;
                          spElementProvider.ptr_ = (IDuiElementProvider *)&wpThis;
                          v17 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef> *)&spElementProvider);
                          Instance = Microsoft::WRL::AsWeak<CHostedFlow>(this, v17);
                          if ( Instance >= 0 )
                          {
                            Instance = this->_spBridgeWindow.ptr_->SetEventSink(this->_spBridgeWindow.ptr_, wpThis.ptr_);
                            if ( Instance >= 0 )
                            {
                              spElementProvider.ptr_ = 0LL;
                              Instance = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IDuiElementProvider>(
                                           &this->_spBridgeWindow,
                                           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IDuiElementProvider> >)&spElementProvider);
                              if ( Instance >= 0 )
                              {
                                pElement = 0LL;
                                Instance = spElementProvider.ptr_->GetElement(spElementProvider.ptr_, &pElement);
                                if ( Instance >= 0 )
                                {
                                  Instance = pActivationInfo->GetWindowSize(
                                               pActivationInfo,
                                               (int *)&iWidth,
                                               (int *)&iHeight);
                                  if ( Instance >= 0 )
                                  {
                                    Instance = GetScaleFactorForWindow(phwnd, &scale);
                                    if ( Instance >= 0 )
                                    {
                                      Instance = DirectUI::Element::SetWidth(
                                                   pElement,
                                                   LODWORD(iWidth.ptr_) * scale / 100);
                                      if ( Instance >= 0 )
                                      {
                                        Instance = DirectUI::Element::SetHeight(
                                                     pElement,
                                                     LODWORD(iHeight.ptr_) * scale / 100);
                                        if ( Instance >= 0 )
                                        {
                                          Instance = spTargetPopupWindow.ptr_->SetDUIContent(
                                                       spTargetPopupWindow.ptr_,
                                                       pElement);
                                          if ( Instance >= 0 )
                                          {
                                            Instance = spTargetPopupWindow.ptr_->Show(spTargetPopupWindow.ptr_);
                                            if ( Instance >= 0 )
                                            {
                                              IUnknown_SetSite(this->_spBridgeWindow.ptr_, spTargetPopupWindow.ptr_);
                                              this->_spBridgeWindow.ptr_->ShowApplication(
                                                this->_spBridgeWindow.ptr_,
                                                ATT_FADE,
                                                0LL);
                                            }
                                          }
                                        }
                                      }
                                    }
                                  }
                                }
                              }
                              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spElementProvider);
                            }
                          }
                          v18 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)wpThis.ptr_;
                          if ( wpThis.ptr_ )
                          {
                            wpThis.ptr_ = 0LL;
                            Release = (void (*)(void))v18->Release;
                            if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
                              Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v18);
                            else
                              Release();
                          }
                        }
                      }
                    }
                  }
                }
                Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spTargetPopupWindow);
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spsiAppItem);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWindowFactory);
  }
  return (unsigned int)Instance;
}
