/*
 * XREFs of ?CreateViewWindow@CAppInstanceView@@UEAAJPEAUIShellView@@PEBUFOLDERSETTINGS@@PEAUIShellBrowser@@PEAUtagRECT@@PEAPEAUHWND__@@@Z @ 0x18037E400
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIComponentUIHostedAppFrame@@@?$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIHostedAppFrame@@@WRL@Microsoft@@@Details@12@@Z @ 0x18037A770 (--$As@UIComponentUIHostedAppFrame@@@-$ComPtr@UIHostedApplicationBridgeWindow@@@WRL@Microsoft@@QE.c)
 *     ?CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z @ 0x18037E21C (-CreateAppViewWindow@CAppInstanceView@@AEAAJPEAUIShellBrowser@@PEAUtagRECT@@@Z.c)
 *     ?InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@Z @ 0x1803822BC (-InitializeContractEventArgs@CAppInstanceView@@AEAAJW4PICKER_TYPE@@PEAPEBGPEAPEAUIInspectable@@@.c)
 *     ?ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ @ 0x1803846F0 (-ResizeOwnedWindows@CAppInstanceView@@UEAAJXZ.c)
 *     ?_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@AEBUtagRECT@@PEAUIInspectable@@PEA_N@Z @ 0x18038698C (-_EnsureApplicationActivated@CAppInstanceView@@AEAAJPEAUHWND__@@PEBG1W4ACTIVATEOPTIONSINTERNAL@@.c)
 *     ?_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z @ 0x18038701C (-_GetAppID@@YAJPEAUIShellFolder@@PEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceView::CreateViewWindow(
        CAppInstanceView *this,
        IShellView *__formal,
        const FOLDERSETTINGS *a3,
        IShellBrowser *psb,
        tagRECT *__formal_0,
        HWND__ **phWnd)
{
  int Service; // ebx
  ACTIVATEOPTIONSINTERNAL activationOptions; // r14d
  Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> appFrame; // [rsp+48h] [rbp-39h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> type; // [rsp+50h] [rbp-31h] BYREF
  Microsoft::WRL::ComPtr<IInspectable> contractEventArgs; // [rsp+58h] [rbp-29h] BYREF
  CMemString<CMemString_PolicyCoTaskMem> spszAppID; // [rsp+60h] [rbp-21h] BYREF
  Microsoft::WRL::ComPtr<IPickerInternal> spPickerInternal; // [rsp+68h] [rbp-19h] BYREF
  Microsoft::WRL::ComPtr<ICommDlgBrowser3> spBrowser; // [rsp+70h] [rbp-11h] BYREF
  Microsoft::WRL::ComPtr<ITaskService> v17; // [rsp+78h] [rbp-9h] BYREF
  tagRECT rcView; // [rsp+80h] [rbp-1h] BYREF
  __int64 v19; // [rsp+90h] [rbp+Fh]

  *(_QWORD *)&rcView.left = -2LL;
  *phWnd = 0LL;
  v17.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  if ( IUnknown_QueryService(
         *(IUnknown **)&this[-1]._taskCompletionCategory,
         &IID_ICommDlgBrowser,
         &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57,
         (void **)&v17.ptr_) >= 0 )
    v17.ptr_->get_Connected(
      v17.ptr_,
      (__int16 *)((unsigned __int64)this & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1]._htCallbacks._htBase._rgpBuckets >> 64)));
  spBrowser.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBrowser);
  Service = IUnknown_QueryService(
              *(IUnknown **)&this[-1]._taskCompletionCategory,
              &IID_IPickerInternal,
              &GUID_75498f52_dbd6_430b_9062_14ac08383aa9,
              (void **)&spBrowser.ptr_);
  if ( Service >= 0 )
  {
    Service = ((__int64 (__fastcall *)(ICommDlgBrowser3 *, Microsoft::WRL::ComPtr<IInspectable> *))spBrowser.ptr_->OnStateChange)(
                spBrowser.ptr_,
                &contractEventArgs);
    if ( Service >= 0 )
    {
      spPickerInternal.ptr_ = 0LL;
      CoTaskMemFree(0LL);
      Service = _GetAppID(*(IShellFolder **)&this->_fHostedApplicationTerminated, (wchar_t **)&spPickerInternal);
      if ( Service >= 0 )
      {
        type.ptr_ = (ITaskService *)L"Windows.FileOpenPicker";
        spszAppID._psz = 0LL;
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&spszAppID);
        CAppInstanceView::InitializeContractEventArgs(
          (CAppInstanceView *)((char *)this - 32),
          (PICKER_TYPE)contractEventArgs.ptr_,
          (const wchar_t **)&type,
          (IInspectable **)&spszAppID);
        activationOptions = AOI_NONE;
        if ( LODWORD(contractEventArgs.ptr_) == 3 )
          activationOptions = AOI_NOMINSPLASHSCREENTIMER;
        *(_QWORD *)&rcView.right = 0LL;
        v19 = 0LL;
        Service = CAppInstanceView::CreateAppViewWindow(
                    (CAppInstanceView *)((char *)this - 32),
                    psb,
                    (tagRECT *)&rcView.right);
        if ( Service >= 0 )
        {
          Service = CAppInstanceView::_EnsureApplicationActivated(
                      (CAppInstanceView *)((char *)this - 32),
                      (HWND__ *)this->_itemIdsSelected._celem,
                      (const wchar_t *)type.ptr_,
                      (const wchar_t *)spPickerInternal.ptr_,
                      activationOptions,
                      (const tagRECT *)&rcView.right,
                      (IInspectable *)spszAppID._psz,
                      (bool *)&appFrame);
          if ( Service >= 0 )
          {
            if ( LOBYTE(appFrame.ptr_) )
            {
              type.ptr_ = 0LL;
              Service = Microsoft::WRL::ComPtr<IHostedApplicationBridgeWindow>::As<IComponentUIHostedAppFrame>(
                          (Microsoft::WRL::ComPtr<IHostedApplicationFrameWindow> *)&this->_wpItemDeselectedSink,
                          (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IComponentUIHostedAppFrame> >)&type);
              if ( Service >= 0 )
              {
                Service = ((__int64 (__fastcall *)(ITaskService *, unsigned __int64, int *))type.ptr_->GetTypeInfo)(
                            type.ptr_,
                            this->_itemIdsSelected._celem,
                            &rcView.right);
                if ( Service >= 0 )
                  Service = CAppInstanceView::ResizeOwnedWindows((CAppInstanceView *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>);
              }
              Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&type);
            }
            if ( Service >= 0 )
            {
              Service = IUnknown_SetSite(this->_wpItemDeselectedSink.ptr_, (CAppInstanceView *)((char *)this - 32));
              if ( Service >= 0 )
              {
                Service = ((__int64 (__fastcall *)(IWeakReference *, __int64))this->_wpItemDeselectedSink.ptr_->__vftable[3].AddRef)(
                            this->_wpItemDeselectedSink.ptr_,
                            1LL);
                if ( Service >= 0 )
                  *phWnd = (HWND__ *)this->_itemIdsSelected._celem;
              }
            }
          }
        }
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&spszAppID);
      }
      CoTaskMemFree(spPickerInternal.ptr_);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBrowser);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return (unsigned int)Service;
}
