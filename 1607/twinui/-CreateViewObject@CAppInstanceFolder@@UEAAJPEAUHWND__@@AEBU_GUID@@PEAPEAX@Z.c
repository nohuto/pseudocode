/*
 * XREFs of ?CreateViewObject@CAppInstanceFolder@@UEAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18045C1E0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$Make@VCAppInstanceView@@AEAPEAUHWND__@@QEAVCAppInstanceFolder@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCAppInstanceView@@@12@AEAPEAUHWND__@@$$QEBQEAVCAppInstanceFolder@@@Z @ 0x18045AA58 (--$Make@VCAppInstanceView@@AEAPEAUHWND__@@QEAVCAppInstanceFolder@@@Details@WRL@Microsoft@@YA-AV-.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIInspectable@@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$ChainInterfaces@UIShellView@@UIOleWindow@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UINavigatingView@@UIFilterView@@UIPickerView@@UIWaitHandle@@UIAppInstanceViewPriv@@UIFileDialogResultHandler@@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIInputObject@@UIServiceProvider@@U?$ChainInterfaces@UIHostedApplicationEventSink2@@UIHostedApplicationEventSink@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UIHostedApplicationView@@UIAppViewWithOwnedWindows@@UICachedFileUpdateView@@U?$ChainInterfaces@UIFolderView2@@UIFolderView@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@VNil@Details@23@VNil@Details@23@@WRL@Microsoft@@VNil@Details@23@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18045D820 (-Release@-$RuntimeClass@U-$InterfaceList@UIInspectable@@U-$InterfaceList@VCWRLObjec_ea_18045D820.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CAppInstanceFolder::CreateViewObject(
        LPCITEMIDLIST *this,
        HWND a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 v8; // rax
  HRESULT v9; // ebx
  void *v10; // rbx
  CAppInstanceView **v11; // rax
  struct IShellFolder2 *v12; // rcx
  CAppInstanceView *v13; // rcx
  struct IShellFolder2 *v14; // rcx
  void *ppvOut; // [rsp+20h] [rbp-30h] BYREF
  void *ppv; // [rsp+28h] [rbp-28h] BYREF
  CAppInstanceView *v18; // [rsp+30h] [rbp-20h] BYREF
  struct IShellFolder2 *v19[3]; // [rsp+38h] [rbp-18h] BYREF
  HWND v20; // [rsp+88h] [rbp+38h] BYREF
  struct IShellFolder2 *v21; // [rsp+98h] [rbp+48h] BYREF

  v20 = a2;
  v19[1] = (struct IShellFolder2 *)-2LL;
  *a4 = 0LL;
  v8 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IShellView.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IShellView.Data1 )
    v8 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IShellView.Data4;
  if ( v8 )
    return (unsigned int)-2147467262;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  v9 = SHCreateItemFromIDList(this[4], &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
  if ( v9 >= 0 )
  {
    v21 = 0LL;
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    if ( IUnknown_QueryService(
           (IUnknown *)*(this - 2),
           (const GUID *const)&SID_AppInstanceViewCache,
           &GUID_61a26427_a66a_4772_8cb9_1aabdb6c618e,
           &ppvOut) >= 0 )
    {
      v10 = ppvOut;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
      if ( (*(int (__fastcall **)(void *, void *, struct IShellFolder2 **))(*(_QWORD *)v10 + 24LL))(v10, ppv, &v21) >= 0 )
      {
        if ( a2 )
        {
          v18 = 0LL;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
          if ( ((__int64 (__fastcall *)(struct IShellFolder2 *, GUID *, CAppInstanceView **))v21->lpVtbl->QueryInterface)(
                 v21,
                 &GUID_a5aac9b0_24b4_4376_826e_fe8551c70025,
                 &v18) >= 0 )
            (*(void (__fastcall **)(CAppInstanceView *, HWND))(*(_QWORD *)v18 + 240LL))(v18, a2);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v18);
        }
        goto LABEL_19;
      }
    }
    v19[0] = (struct IShellFolder2 *)(this - 3);
    v11 = Microsoft::WRL::Details::Make<CAppInstanceView,HWND__ * &,CAppInstanceFolder * const>(&v18, &v20, v19);
    v12 = (struct IShellFolder2 *)*v11;
    if ( *v11 )
      v12 += 4;
    *v11 = 0LL;
    v19[0] = v21;
    v21 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v19);
    v13 = v18;
    if ( v18 )
    {
      v18 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IInspectable,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v13);
    }
    v14 = v21;
    if ( v21 )
    {
      if ( !ppvOut )
      {
LABEL_20:
        v9 = ((__int64 (__fastcall *)(struct IShellFolder2 *, const struct _GUID *, void **))v14->lpVtbl->QueryInterface)(
               v14,
               a3,
               a4);
        goto LABEL_21;
      }
      v9 = (*(__int64 (__fastcall **)(void *, void *, struct IShellFolder2 *))(*(_QWORD *)ppvOut + 32LL))(
             ppvOut,
             ppv,
             v21);
      if ( v9 >= 0 )
      {
LABEL_19:
        v14 = v21;
        goto LABEL_20;
      }
    }
    else
    {
      v9 = -2147024882;
    }
LABEL_21:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppv);
  return (unsigned int)v9;
}
