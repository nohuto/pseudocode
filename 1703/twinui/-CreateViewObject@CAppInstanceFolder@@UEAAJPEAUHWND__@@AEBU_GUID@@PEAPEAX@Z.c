/*
 * XREFs of ?CreateViewObject@CAppInstanceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180377990
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCAppInstanceView@@AEAPEAUHWND__@@QEAVCAppInstanceFolder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInstanceView@@@12@AEAPEAUHWND__@@$$QEBQEAVCAppInstanceFolder@@@Z @ 0x180376284 (--$Make@VCAppInstanceView@@AEAPEAUHWND__@@QEAVCAppInstanceFolder@@@Details@WRL@Microsoft@@YA-AV-.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180379080 (-Release@-$RuntimeClass@U-$InterfaceList@UIInspectable@@U-$InterfaceList@VCWRLObjec_ea_180379080.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::CreateViewObject(
        CAppInstanceFolder *this,
        HWND__ *hwndParent,
        const _GUID *riid,
        void **ppv)
{
  __int64 v8; // rax
  HRESULT v9; // ebx
  IAppInstanceViewCache *ptr; // rbx
  IShellView **v11; // rax
  IShellView *v12; // rcx
  IAppInstanceViewPriv *v13; // rcx
  IShellView *v14; // rcx
  Microsoft::WRL::ComPtr<IAppInstanceViewCache> spCache; // [rsp+20h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellItem> spsi; // [rsp+28h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IAppInstanceViewPriv> viewPriv; // [rsp+30h] [rbp-20h] BYREF
  CAppInstanceFolder *arg2[3]; // [rsp+38h] [rbp-18h] BYREF
  HWND__ *arg1; // [rsp+88h] [rbp+38h] BYREF
  Microsoft::WRL::ComPtr<IShellView> view; // [rsp+98h] [rbp+48h] BYREF

  arg1 = hwndParent;
  arg2[1] = (CAppInstanceFolder *)-2LL;
  *ppv = 0LL;
  v8 = *(_QWORD *)&riid->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&riid->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v8 = *(_QWORD *)riid->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v8 )
    return (unsigned int)-2147467262;
  spsi.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
  v9 = SHCreateItemFromIDList(
         *(LPCITEMIDLIST *)&this->gap20,
         &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
         (void **)&spsi.ptr_);
  if ( v9 >= 0 )
  {
    view.ptr_ = 0LL;
    spCache.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCache);
    if ( IUnknown_QueryService(
           this[-1]._pmalloc,
           (const GUID *const)&SID_AppInstanceViewCache,
           &GUID_61a26427_a66a_4772_8cb9_1aabdb6c618e,
           (void **)&spCache.ptr_) >= 0 )
    {
      ptr = spCache.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
      if ( ptr->GetCachedView(ptr, spsi.ptr_, &view.ptr_) >= 0 )
      {
        if ( hwndParent )
        {
          viewPriv.ptr_ = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewPriv);
          if ( view.ptr_->QueryInterface(view.ptr_, &GUID_a5aac9b0_24b4_4376_826e_fe8551c70025, (void **)&viewPriv) >= 0 )
            viewPriv.ptr_->UpdateParentWindow(viewPriv.ptr_, hwndParent);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewPriv);
        }
        goto LABEL_19;
      }
    }
    arg2[0] = (CAppInstanceFolder *)((char *)this - 24);
    v11 = (IShellView **)Microsoft::WRL::Details::Make<CAppInstanceView,HWND__ * &,CAppInstanceFolder * const>(
                           (Microsoft::WRL::ComPtr<CAppInstanceView> *)&viewPriv,
                           &arg1,
                           arg2);
    v12 = *v11;
    if ( *v11 )
      v12 += 4;
    *v11 = 0LL;
    arg2[0] = (CAppInstanceFolder *)view.ptr_;
    view.ptr_ = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)arg2);
    v13 = viewPriv.ptr_;
    if ( viewPriv.ptr_ )
    {
      viewPriv.ptr_ = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release((Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0> *)v13);
    }
    v14 = view.ptr_;
    if ( view.ptr_ )
    {
      if ( !spCache.ptr_ )
      {
LABEL_20:
        v9 = v14->QueryInterface(v14, riid, ppv);
        goto LABEL_21;
      }
      v9 = spCache.ptr_->SetCachedView(spCache.ptr_, spsi.ptr_, view.ptr_);
      if ( v9 >= 0 )
      {
LABEL_19:
        v14 = view.ptr_;
        goto LABEL_20;
      }
    }
    else
    {
      v9 = -2147024882;
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spCache);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&view);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spsi);
  return (unsigned int)v9;
}
