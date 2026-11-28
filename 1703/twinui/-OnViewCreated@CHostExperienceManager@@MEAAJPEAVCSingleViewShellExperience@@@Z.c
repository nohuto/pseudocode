/*
 * XREFs of ?OnViewCreated@CHostExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x1800448B0
 * Callers:
 *     ?OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Z @ 0x18004860C (-OnViewCreatedBase@CSingleViewShellExperience@@AEAAJ$$QEAV-$ComPtr@UIViewWrapper@ViewManagerInte.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ @ 0x180044C68 (-BoostPriorityHelper@CHostExperienceManager@@AEAAJXZ.c)
 *     ?NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180047B10 (-NavigateView@CSingleViewShellExperience@@QEAAJW4NavigationLevel@ViewManagerInterop@Shell@Intern.c)
 *     ?SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z @ 0x180047BBC (-SetPreferentialRMSettings@CSingleViewShellExperience@@QEAAJW4ImportanceVectorOptions@1@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800B5CC4 (--$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800BC2E0 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C90F4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1?CloseThreadpoolWait@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_WAIT@@@Z @ 0x1800CCA18 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_WAIT@@P6AXPEAU1@@Z$1-CloseThreadpoolWait@@YAX.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
HRESULT __fastcall CHostExperienceManager::OnViewCreated(
        CHostExperienceManager *this,
        CSingleViewShellExperience *__formal)
{
  HRESULT v3; // eax
  HANDLE EventW; // rax
  _TP_WAIT *ThreadpoolWait; // rax
  _TP_WAIT *v6; // rcx
  _TP_TIMER *ThreadpoolTimer; // rax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0>_vtbl *v8; // rcx
  HRESULT v9; // eax
  void *v10; // rcx
  HRESULT v11; // eax
  HRESULT v12; // eax
  unsigned int v14; // edx
  unsigned int v15; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+50h] [rbp+8h] BYREF
  _FILETIME dueTime; // [rsp+60h] [rbp+18h] BYREF

  if ( HIDWORD(this->_viewExperience._agileUnboost.ptr_) )
  {
    v3 = CHostExperienceManager::BoostPriorityHelper((CHostExperienceManager *)((char *)this - 80));
    if ( v3 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xBFu,
        "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        v3);
  }
  EventW = CreateEventW(0LL, 1, 0, L"ShellStartReadyEvent");
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    (wil::details::unique_storage<wil::details::handle_null_resource_policy<int (__cdecl*)(void *),&CloseHandle> > *)&this->_viewExperience._showPriorityBoostCount,
    EventW);
  if ( !*(_QWORD *)&this->_viewExperience._showPriorityBoostCount )
  {
    v14 = 196;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v14,
             "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp");
  }
  ThreadpoolWait = CreateThreadpoolWait(
                     (PTP_WAIT_CALLBACK)lambda_bc99a59d1a2155d2161510809b4707bb_::_lambda_invoker_cdecl_,
                     (PVOID)this->_viewExperience._launchPriorityBoostCount,
                     0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (*)(_TP_WAIT *),&void CloseThreadpoolWait(_TP_WAIT *),wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<_TP_WAIT *,void (__cdecl*)(_TP_WAIT *),&CloseThreadpoolWait,wistd::integral_constant<unsigned __int64,0>,_TP_WAIT *,0,std::nullptr_t> > *)&this->_viewExperience._reactivateCallingContext,
    ThreadpoolWait);
  v6 = *(_TP_WAIT **)&this->_viewExperience._reactivateCallingContext;
  if ( !v6 )
  {
    v14 = 204;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v14,
             "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp");
  }
  SetThreadpoolWait(v6, *(HANDLE *)&this->_viewExperience._showPriorityBoostCount, 0LL);
  dueTime = (_FILETIME)-1200000000LL;
  ThreadpoolTimer = CreateThreadpoolTimer(
                      lambda_bc99a59d1a2155d2161510809b4707bb_::_lambda_invoker_cdecl_,
                      (PVOID)LODWORD(this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0>::IWeakReferenceSource::IUnknown::__vftable),
                      0LL);
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>::reset(
    (wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (__cdecl*)(_TP_TIMER *),&wil::details::DestroyThreadPoolTimer<0>::Destroy,wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t> > *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0>,
    ThreadpoolTimer);
  v8 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<3>,Windows::Internal::Shell::Experience::IHostExperienceManager,Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,IImmersiveWindowMessageNotification,Windows::Foundation::IClosable,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IHostExperienceManager,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > > >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,1,0>::Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator::IInspectable::IUnknown::__vftable;
  if ( !v8 )
  {
    v14 = 217;
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             v14,
             "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp");
  }
  SetThreadpoolTimer((PTP_TIMER)v8, &dueTime, 0, 0);
  viewResourcePolicies.ptr_ = 0LL;
  v9 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
         (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)&this->gap8,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> >)&viewResourcePolicies);
  v10 = retaddr;
  if ( v9 < 0 )
  {
    v15 = 221;
LABEL_21:
    wil::details::in1diag3::_Log_Hr(v10, v15, "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp", v9);
    goto LABEL_9;
  }
  v9 = viewResourcePolicies.ptr_->SetActivationTimeoutPolicy(
         viewResourcePolicies.ptr_,
         ActivationTimeoutPolicy_Disabled);
  v10 = retaddr;
  if ( v9 < 0 )
  {
    v15 = 223;
    goto LABEL_21;
  }
LABEL_9:
  if ( *(_QWORD *)&this->gap8 )
  {
    v11 = CSingleViewShellExperience::SetPreferentialRMSettings(
            (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>,
            Telemetry);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xE8u,
        "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        v11);
    v12 = CSingleViewShellExperience::NavigateView(
            (CSingleViewShellExperience *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,1,0>,
            (Windows::Internal::Shell::ViewManagerInterop::NavigationLevel)(LOBYTE(this->_viewExperience._agileUnboost.ptr_) != 0
                                                                          ? NavigationLevel_Inactive
                                                                          : NavigationLevel_Visible));
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0xEAu,
        "shell\\twinui\\experiencemanagers\\lib\\hostexperiencemanager.cpp",
        v12);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
  return 0;
}
