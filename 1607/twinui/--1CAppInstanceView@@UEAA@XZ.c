/*
 * XREFs of ??1CAppInstanceView@@UEAA@XZ @ 0x1804615BC
 * Callers:
 *     ??_ECAppInstanceView@@UEAAPEAXI@Z @ 0x18045B610 (--_ECAppInstanceView@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DF740 (-InternalRelease@-$ComPtr@UIWeakReference@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18019277C (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z @ 0x18045B648 (--_GPickerItemSelected@CAppInstanceView@@QEAAPEAXI@Z.c)
 *     ??$As@UIComponentUIEventHandler@@@?$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIComponentUIEventHandler@@@WRL@Microsoft@@@Details@12@@Z @ 0x18045EF6C (--$As@UIComponentUIEventHandler@@@-$ComPtr@UIComponentUIHostedActivationManager@@@WRL@Microsoft@.c)
 *     ?DestroyViewWindow@CAppInstanceView@@UEAAJXZ @ 0x180463AA0 (-DestroyViewWindow@CAppInstanceView@@UEAAJXZ.c)
 *     ?_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z @ 0x18046D73C (-_RemoveCallback@CByteHashTable@@AEAAXHP6AXPEAEIPEAX@Z1@Z.c)
 */

// Hidden C++ exception states: #wind=22
void __fastcall CAppInstanceView::~CAppInstanceView(CAppInstanceView *this, int a2)
{
  HWND v3; // rcx
  volatile int *v4; // rdx
  LPVOID *v5; // rbx
  unsigned __int64 v6; // rsi
  __int64 v7; // r14
  _QWORD v8[6]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v9; // [rsp+68h] [rbp+10h] BYREF

  *(_QWORD *)this = &CAppInstanceView::`vftable';
  *((_QWORD *)this + 1) = &CAppInstanceView::`vftable'{for `IWeakReferenceSource'};
  *((_QWORD *)this + 2) = &CAppInstanceView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,1,1>'};
  *((_QWORD *)this + 4) = &CAppInstanceView::`vftable'{for `Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IShellView,IOleWindow,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,INavigatingView,IFilterView,IPickerView,IWaitHandle,IAppInstanceViewPriv,IFileDialogResultHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 5) = &CAppInstanceView::`vftable'{for `INavigatingView'};
  *((_QWORD *)this + 6) = &CAppInstanceView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFilterView,Microsoft::WRL::Details::InterfaceList<IPickerView,Microsoft::WRL::Details::InterfaceList<IWaitHandle,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewPriv,Microsoft::WRL::Details::InterfaceList<IFileDialogResultHandler,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 7) = &CAppInstanceView::`vftable'{for `IPickerView'};
  *((_QWORD *)this + 8) = &CAppInstanceView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWaitHandle,Microsoft::WRL::Details::InterfaceList<IAppInstanceViewPriv,Microsoft::WRL::Details::InterfaceList<IFileDialogResultHandler,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 9) = &CAppInstanceView::`vftable'{for `IAppInstanceViewPriv'};
  *((_QWORD *)this + 10) = &CAppInstanceView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFileDialogResultHandler,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 11) = &CAppInstanceView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IInputObject,IServiceProvider,Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IHostedApplicationView,IAppViewWithOwnedWindows,ICachedFileUpdateView,Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 12) = &CAppInstanceView::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 13) = &CAppInstanceView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IHostedApplicationEventSink2,IHostedApplicationEventSink,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IHostedApplicationView,Microsoft::WRL::Details::InterfaceList<IAppViewWithOwnedWindows,Microsoft::WRL::Details::InterfaceList<ICachedFileUpdateView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 14) = &CAppInstanceView::`vftable'{for `IHostedApplicationView'};
  *((_QWORD *)this + 15) = &CAppInstanceView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IAppViewWithOwnedWindows,Microsoft::WRL::Details::InterfaceList<ICachedFileUpdateView,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 16) = &CAppInstanceView::`vftable'{for `ICachedFileUpdateView'};
  *((_QWORD *)this + 17) = &CAppInstanceView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IFolderView2,IFolderView,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::Nil>,1,0>'};
  v8[0] = lambda_f776c9416654337faa57b883dfaa4b46_::_lambda_invoker_cdecl_;
  v8[1] = 0LL;
  CByteHashTable::_RemoveCallback(
    (CAppInstanceView *)((char *)this + 376),
    a2,
    CHashTable<IStreamedFileDataRequestedCallback,unsigned short>::s_DestroyCallback,
    v8);
  CAppInstanceView::DestroyViewWindow((CAppInstanceView *)((char *)this + 32));
  if ( *((_QWORD *)this + 33) )
  {
    v9 = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IComponentUIHostedActivationManager>::As<IComponentUIEventHandler>(
                (_QWORD *)this + 33,
                &v9) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 32LL))(v9);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v9);
  }
  v3 = (HWND)*((_QWORD *)this + 25);
  if ( v3 )
  {
    DestroyWindow(v3);
    *((_QWORD *)this + 25) = 0LL;
  }
  Windows::Internal::String::~String((HSTRING *)this + 45);
  Windows::Internal::String::~String((HSTRING *)this + 44);
  Windows::Internal::String::~String((HSTRING *)this + 43);
  Windows::Internal::String::~String((HSTRING *)this + 42);
  Windows::Internal::String::~String((HSTRING *)this + 41);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 40);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 39);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 38);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)this + 37);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)this + 36);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)this + 35);
  Microsoft::WRL::ComPtr<IWeakReference>::InternalRelease((__int64 *)this + 34);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 31);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 30);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 29);
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)this + 28);
  v5 = (LPVOID *)((char *)this + 160);
  v9 = (__int64)this + 160;
  if ( *((_QWORD *)this + 20) )
  {
    v6 = 0LL;
    if ( *((_QWORD *)this + 21) )
    {
      v7 = 0LL;
      do
      {
        CAppInstanceView::PickerItemSelected::`scalar deleting destructor'(
          (CAppInstanceView::PickerItemSelected *)((char *)*v5 + v7),
          0);
        ++v6;
        v7 += 32LL;
      }
      while ( v6 < *((_QWORD *)this + 21) );
    }
    CoTaskMemFree(*v5);
    *v5 = 0LL;
  }
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  __1__RuntimeClass_U__InterfaceList_UIInspectable__U__InterfaceList_VCWRLObjectWithSite__U__InterfaceList_U__Implements_U__RuntimeClassFlags__01_WRL_Microsoft__U__ChainInterfaces_UIShellView__UIOleWindow__VNil_Details_WRL_Microsoft__V3456_V3456_V3456_V3456_V3456_V3456_V3456__23_UINavigatingView__UIFilterView__UIPickerView__UIWaitHandle__UIAppInstanceViewPriv__UIFileDialogResultHandler__VNil_Details_23_VNil_Details_23__WRL_Microsoft__U__InterfaceList_U__Implements_U__RuntimeClassFlags__01_WRL_Microsoft__UIInputObject__UIServiceProvider__U__ChainInterfaces_UIHostedApplicationEventSink2__UIHostedApplicationEventSink__VNil_Details_WRL_Microsoft__V3456_V3456_V3456_V3456_V3456_V3456_V3456__23_UIHostedApplicationView__UIAppViewWithOwnedWindows__UICachedFileUpdateView__U__ChainInterfaces_UIFolderView2__UIFolderView__VNil_Details_WRL_Microsoft__V3456_V3456_V3456_V3456_V3456_V3456_V3456__23_VNil_Details_23_VNil_Details_23__WRL_Microsoft__VNil_Details_23__Details_23__Details_WRL_Microsoft___Details_WRL_Microsoft___Details_WRL_Microsoft__U__RuntimeClassFlags__02_34__00_00_0A__Details_WRL_Microsoft__UEAA_XZ(
    (__int64)this,
    v4);
}
