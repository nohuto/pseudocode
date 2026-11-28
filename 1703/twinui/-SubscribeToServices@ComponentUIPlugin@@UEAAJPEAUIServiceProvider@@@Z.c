/*
 * XREFs of ?SubscribeToServices@ComponentUIPlugin@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800493D0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180030330 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$Callback@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@VComponentUIPlugin@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@3@PEAUIViewEventArgs@6783@@WRL@Microsoft@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@@01@PEAVComponentUIPlugin@@P83@EAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@5678@@Z@Z @ 0x180031ABC (--$Callback@U-$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Interna_ea_180031ABC.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800340A4 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18004B898 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@C.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180073110 (-Release@-$RuntimeClass@U-$InterfaceList@UITabletModePositionerHandoffContext@@VNil@Details@WRL@.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=2
__int64 __fastcall ComponentUIPlugin::SubscribeToServices(
        ComponentUIPlugin *this,
        IDCompositionDevice *serviceProvider)
{
  int *p_LockCount; // rsi
  __int64 v4; // rbx
  void **p_OwningThread; // rdi
  void *OwningThread; // rcx
  HRESULT v7; // ebx
  __int64 v8; // rsi
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx
  void *v10; // rbx
  _QWORD *v11; // rax
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *v12; // rsi
  HRESULT v13; // eax
  wil::ReportingKind v14; // edx
  bool v15; // cl
  unsigned __int64 v16; // r8
  HRESULT v17; // eax
  __int64 v18; // rdi
  unsigned int (__fastcall *Release)(IUnknown *); // rax
  unsigned int v21; // edx
  unsigned int v22; // edx
  __int128 handler; // [rsp+30h] [rbp-50h] OVERLAPPED BYREF
  __int64 v24; // [rsp+40h] [rbp-40h]
  __int128 viewEventDispatcherCrashRecovery; // [rsp+50h] [rbp-30h] OVERLAPPED BYREF
  void *retaddr; // [rsp+A8h] [rbp+28h]

  v24 = -2LL;
  p_LockCount = &this->_cs.cs_.LockCount;
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->_cs.cs_.LockCount,
    serviceProvider);
  v4 = *(_QWORD *)p_LockCount;
  p_OwningThread = &this->_cs.cs_.OwningThread;
  OwningThread = this->_cs.cs_.OwningThread;
  if ( OwningThread )
  {
    *p_OwningThread = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)OwningThread + 16LL))(OwningThread);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, SID *, GUID *, void **))(*(_QWORD *)v4 + 24LL))(
         v4,
         &SID_ViewEventDispatcher,
         &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
         &this->_cs.cs_.OwningThread);
  if ( v7 < 0 )
  {
    v21 = 392;
LABEL_18:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v7);
    return (unsigned int)v7;
  }
  v8 = *(_QWORD *)p_LockCount;
  ptr = this->_viewDispatcher.ptr_;
  if ( ptr )
  {
    this->_viewDispatcher.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v7 = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher> *))(*(_QWORD *)v8 + 24LL))(
         v8,
         &GUID_f07c78aa_32b6_4f71_9cca_05b43394d316,
         &GUID_f07c78aa_32b6_4f71_9cca_05b43394d316,
         &this->_viewDispatcher);
  if ( v7 < 0 )
  {
    v21 = 395;
    goto LABEL_18;
  }
  *(_QWORD *)&handler = ComponentUIPlugin::_OnViewEvent;
  DWORD2(handler) = 0;
  viewEventDispatcherCrashRecovery = handler;
  Microsoft::WRL::Callback<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>,ComponentUIPlugin,Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *>(
    (Microsoft::WRL::ComPtr<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *,Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *> > *)&handler,
    (ComponentUIPlugin *)((char *)this - 32),
    &viewEventDispatcherCrashRecovery);
  v10 = *p_OwningThread;
  Windows::Internal::StringReference::StringReference(
    (Windows::Internal::StringReference *)&viewEventDispatcherCrashRecovery,
    (const wchar_t (*)[45])L"Windows.Internal.ShellExperience.ComponentUI");
  v12 = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IAppLayoutItemEnum,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)handler;
  v13 = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, _QWORD, void **))(*(_QWORD *)v10 + 48LL))(
          v10,
          handler,
          0LL,
          *v11,
          &this->_cs.cs_.LockSemaphore);
  v7 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x18Fu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v13);
  }
  else
  {
    wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::ReportUsageToService(v15, v14, v16);
    *(_QWORD *)&viewEventDispatcherCrashRecovery = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEventDispatcherCrashRecovery);
    v17 = (**(__int64 (__fastcall ***)(void *, GUID *, __int128 *))*p_OwningThread)(
            *p_OwningThread,
            &GUID_58c1ac38_4edf_4ada_aa81_375958b4c848,
            &viewEventDispatcherCrashRecovery);
    v7 = v17;
    if ( v17 < 0 )
    {
      v22 = 407;
    }
    else
    {
      v18 = viewEventDispatcherCrashRecovery;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&this->_shellServiceProvider);
      v17 = (*(__int64 (__fastcall **)(__int64, void *, Microsoft::WRL::ComPtr<IServiceProvider> *))(*(_QWORD *)v18 + 24LL))(
              v18,
              this->_cs.cs_.LockSemaphore,
              &this->_shellServiceProvider);
      v7 = v17;
      if ( v17 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEventDispatcherCrashRecovery);
        v7 = 0;
        goto LABEL_11;
      }
      v22 = 408;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v22,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v17);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewEventDispatcherCrashRecovery);
  }
LABEL_11:
  if ( v12 )
  {
    *(_QWORD *)&handler = 0LL;
    Release = v12->Release;
    if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITabletModePositionerHandoffContext,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
    else
      Release(v12);
  }
  return (unsigned int)v7;
}
