/*
 * XREFs of ?GetHalfSnappedViewFromToolWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z @ 0x1803EA970
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UIWin32ApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWin32ApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18016016C (--$As@UIWin32ApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PEAUIImmersiveMonitorManager@@W4SnappedWindowOcclusionModel@@AEBU_GUID@@PEAPEAX@Z @ 0x1803F2488 (-CSnappedWindowModel_CreateInstance@@YAJPEAUIApplicationView@@PEAUIApplicationViewCollection@@PE.c)
 */

__int64 __fastcall CShellSnapComponent::GetHalfSnappedViewFromToolWindow(
        CShellSnapComponent *this,
        HWND hwnd,
        IApplicationView **ppView)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *v7; // rbx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  HRESULT Instance; // eax
  HRESULT v11; // eax
  DWORD WindowThreadProcessId; // r15d
  Microsoft::WRL::ComPtr<ISnappedWindow> *parray; // rdi
  Microsoft::WRL::ComPtr<ISnappedWindow> *v14; // r14
  ISnappedWindow *ptr; // rbx
  HWND v16; // rax
  HRESULT v17; // eax
  int v18; // edx
  HWND__ **obj; // rcx
  unsigned __int64 i; // rsi
  HWND__ **v21; // rcx
  Microsoft::WRL::ComPtr<IApplicationView> view; // [rsp+30h] [rbp-50h] BYREF
  Microsoft::WRL::ComPtr<IWin32ApplicationView> win32View; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindowModel> windowModel; // [rsp+40h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+48h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<ISnappedWindow> window; // [rsp+50h] [rbp-30h] BYREF
  CCoSimpleArray<Microsoft::WRL::ComPtr<ISnappedWindow>,4294967294,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<ISnappedWindow> > > snappedWindows; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]
  unsigned int windowCount; // [rsp+D0h] [rbp+50h] BYREF
  CCoTaskMemPtr<HWND__ *> windows; // [rsp+D8h] [rbp+58h] BYREF

  *ppView = 0LL;
  if ( (GetWindowLongPtrW(hwnd, -20) & 0x80080) != 0x80080 )
    return 2147942487LL;
  v7 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable;
  monitor.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  v8 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>_vtbl *, HWND, GUID *, GUID *))v7->QueryInterface
        + 11))(
         v7,
         hwnd,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
         &GUID_880b26f8_9197_43d0_8045_8702d0d72000);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x17Bu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v8);
    goto LABEL_29;
  }
  windowModel.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowModel);
  Instance = CSnappedWindowModel_CreateInstance(
               0LL,
               *(IApplicationViewCollection **)&this->gap10,
               (IImmersiveMonitorManager *)this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CImmersiveShellComponentWithSite,IInitializeTrustedComponentForegroundControl,ISnapComponent,IPriviledgedPositioner,IWindowManagementArrangementEvents>::CImmersiveShellComponentWithSite::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CWRLObjectWithSite,CImmersiveShellComponent>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::CImmersiveShellComponent::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IImmersiveShellComponent,IServiceProvider>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IServiceProvider>::IServiceProvider::IUnknown::__vftable,
               User,
               (const _GUID *)&monitor,
               (void **)&windowModel.ptr_);
  v9 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x183u,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      Instance);
    goto LABEL_28;
  }
  memset(&snappedWindows, 0, sizeof(snappedWindows));
  v11 = windowModel.ptr_->GetSnappedWindowsOnMonitor(windowModel.ptr_, monitor.ptr_, User, &snappedWindows);
  v9 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x189u,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      v11);
    goto LABEL_31;
  }
  WindowThreadProcessId = GetWindowThreadProcessId(hwnd, 0LL);
  if ( !WindowThreadProcessId )
  {
    v9 = -2147023496;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x18Eu,
      "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      -2147023496);
    goto LABEL_31;
  }
  parray = snappedWindows._parray;
  v14 = &snappedWindows._parray[snappedWindows._celem];
  if ( snappedWindows._parray == v14 )
  {
LABEL_22:
    v9 = -2147467259;
    goto LABEL_23;
  }
  while ( 1 )
  {
    window.ptr_ = parray->ptr_;
    ptr = window.ptr_;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&window);
    ptr->GetAppView(ptr, &view);
    win32View.ptr_ = 0LL;
    if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWin32ApplicationView>(
                &view,
                (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWin32ApplicationView> >)&win32View) < 0 )
      goto LABEL_20;
    v16 = ptr->GetWindow(ptr);
    if ( GetWindowThreadProcessId(v16, 0LL) != WindowThreadProcessId )
      goto LABEL_20;
    windowCount = 0;
    windows._obj = 0LL;
    v17 = win32View.ptr_->GetCloakableWindows(win32View.ptr_, &windowCount, (HWND__ ***)&windows);
    if ( v17 >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(retaddr, 0x19Du, "shell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp", v17);
LABEL_19:
    obj = windows._obj;
    windows._obj = 0LL;
    CoTaskMemFree(obj);
LABEL_20:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&win32View);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
    if ( ++parray == v14 )
    {
      parray = snappedWindows._parray;
      goto LABEL_22;
    }
  }
  v18 = 0;
  if ( !windowCount )
    goto LABEL_19;
  while ( windows._obj[v18] != hwnd )
  {
    if ( ++v18 >= windowCount )
      goto LABEL_19;
  }
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&view);
  v21 = windows._obj;
  *ppView = view.ptr_;
  windows._obj = 0LL;
  CoTaskMemFree(v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&win32View);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&view);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
  v9 = 0;
LABEL_31:
  parray = snappedWindows._parray;
LABEL_23:
  if ( parray )
  {
    for ( i = 0LL; i < snappedWindows._celem; ++i )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&parray[i]);
      parray = snappedWindows._parray;
    }
    CoTaskMemFree(parray);
    snappedWindows._parray = 0LL;
  }
  snappedWindows._celem = 0LL;
  snappedWindows._celemCapacity = 0LL;
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&windowModel);
LABEL_29:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  return v9;
}
