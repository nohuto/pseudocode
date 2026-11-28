/*
 * XREFs of _lambda_80488bf515e481b923593c835bca1e9e_::operator() @ 0x180206554
 * Callers:
 *     ?PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ @ 0x1800495D0 (-PerformDelayedInitialization@ComponentUIPlugin@@UEAAJXZ.c)
 * Callees:
 *     ??$As@UINtUserViewWrapper@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UINtUserViewWrapper@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CD20 (--$As@UINtUserViewWrapper@@@-$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@W.c)
 *     ??$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18000CD60 (--$As@UIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@@-$ComPtr@UIViewWrapper@Vie.c)
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?_CreateComponentEventHandles@ComponentUIPlugin@@AEAAJKI@Z @ 0x1800209D0 (-_CreateComponentEventHandles@ComponentUIPlugin@@AEAAJKI@Z.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180020B2C (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180032AB4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801F9218 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_80488bf515e481b923593c835bca1e9e_::operator()(void ***a1)
{
  HRESULT v2; // eax
  int v3; // ebx
  HRESULT ComponentEventHandles; // eax
  unsigned int v5; // edx
  unsigned int v6; // edi
  __int64 v7; // r8
  HRESULT v8; // eax
  unsigned int v9; // edx
  HRESULT v10; // eax
  HRESULT v11; // eax
  unsigned int areModalDialogsEnabled; // [rsp+30h] [rbp-48h] BYREF
  unsigned int hostProcessId; // [rsp+34h] [rbp-44h] BYREF
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > viewReadyEventHandle; // [rsp+38h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<INtUserViewWrapper> viewForProperties; // [rsp+40h] [rbp-38h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+48h] [rbp-30h] BYREF
  __int64 v18; // [rsp+50h] [rbp-28h]
  wil::details::ScopeExitFn<<lambda_1429a83520e661c96ca768dea4ab044f> > closeUnrecoveredView; // [rsp+58h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+20h]
  SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> readyForPresentation; // [rsp+A0h] [rbp+28h] BYREF
  unsigned int componentViewId; // [rsp+A8h] [rbp+30h] BYREF
  unsigned int isShowRequested; // [rsp+B0h] [rbp+38h] BYREF
  unsigned int isSuspendable; // [rsp+B8h] [rbp+40h] BYREF

  v18 = -2LL;
  readyForPresentation.hState = *a1;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&closeUnrecoveredView,
    &readyForPresentation);
  v2 = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)**a1 + 48LL))(**a1, &componentViewId);
  v3 = v2;
  if ( v2 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(void *, _QWORD, unsigned int *))(*(_QWORD *)a1[1][27] + 80LL))(
           a1[1][27],
           componentViewId,
           &hostProcessId);
    if ( v3 < 0 )
      goto LABEL_40;
    viewForProperties.ptr_ = 0LL;
    ComponentEventHandles = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<INtUserViewWrapper>(
                              (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)*a1,
                              (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<INtUserViewWrapper> >)&viewForProperties);
    v3 = ComponentEventHandles;
    if ( ComponentEventHandles < 0 )
    {
      v5 = 641;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v5,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        ComponentEventHandles);
LABEL_39:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewForProperties);
      goto LABEL_40;
    }
    ComponentEventHandles = viewForProperties.ptr_->GetLightweightProperty(
                              viewForProperties.ptr_,
                              L"CUI_IsShowRequested",
                              &isShowRequested);
    v3 = ComponentEventHandles;
    if ( ComponentEventHandles < 0 )
    {
      v5 = 644;
      goto LABEL_25;
    }
    v6 = 1;
    if ( isShowRequested )
    {
      ComponentEventHandles = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)a1[1][27] + 120LL))(
                                a1[1][27],
                                componentViewId,
                                1LL);
      v3 = ComponentEventHandles;
      if ( ComponentEventHandles < 0 )
      {
        v5 = 647;
        goto LABEL_25;
      }
    }
    ComponentEventHandles = viewForProperties.ptr_->GetLightweightProperty(
                              viewForProperties.ptr_,
                              L"CUI_IsSuspendable",
                              &isSuspendable);
    v3 = ComponentEventHandles;
    if ( ComponentEventHandles < 0 )
    {
      v5 = 651;
      goto LABEL_25;
    }
    if ( !isSuspendable )
      v6 = (isShowRequested != 0) + 3;
    ComponentEventHandles = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)**a1 + 336LL))(**a1, v6);
    v3 = ComponentEventHandles;
    if ( ComponentEventHandles < 0 )
    {
      v5 = 660;
      goto LABEL_25;
    }
    ComponentEventHandles = viewForProperties.ptr_->GetLightweightProperty(
                              viewForProperties.ptr_,
                              L"CUI_DialogsEnabled",
                              &areModalDialogsEnabled);
    v3 = ComponentEventHandles;
    if ( ComponentEventHandles < 0 )
    {
      v5 = 664;
      goto LABEL_25;
    }
    LOBYTE(v7) = areModalDialogsEnabled != 0;
    ComponentEventHandles = (*(__int64 (__fastcall **)(void *, _QWORD, __int64))(*(_QWORD *)a1[1][27] + 160LL))(
                              a1[1][27],
                              componentViewId,
                              v7);
    v3 = ComponentEventHandles;
    if ( ComponentEventHandles < 0 )
    {
      v5 = 665;
      goto LABEL_25;
    }
    ComponentEventHandles = ComponentUIPlugin::_CreateComponentEventHandles(
                              (ComponentUIPlugin *)a1[1],
                              hostProcessId,
                              componentViewId);
    v3 = ComponentEventHandles;
    if ( ComponentEventHandles < 0 )
    {
      v5 = 667;
      goto LABEL_25;
    }
    ComponentEventHandles = ComponentUIPlugin::_RegisterForWindowReadiness(
                              (ComponentUIPlugin *)a1[1],
                              (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)**a1);
    v3 = ComponentEventHandles;
    if ( ComponentEventHandles < 0 )
    {
      v5 = 669;
      goto LABEL_25;
    }
    clientWindowState.ptr_ = 0LL;
    v8 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState>(
           (Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper> *)*a1,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> >)&clientWindowState);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v8 = clientWindowState.ptr_->get_ClientWindowReadyForPresentation(
             clientWindowState.ptr_,
             (unsigned __int8 *)&readyForPresentation);
      v3 = v8;
      if ( v8 >= 0 )
      {
        if ( LOBYTE(readyForPresentation.hState) )
        {
          viewReadyEventHandle.m_ptr = 0LL;
          wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
            &viewReadyEventHandle,
            0LL);
          v10 = (*((__int64 (__fastcall **)(void **, _QWORD, _QWORD, wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > *))a1[1][12]
                 + 3))(
                  a1[1] + 12,
                  componentViewId,
                  0LL,
                  &viewReadyEventHandle);
          v3 = v10;
          if ( v10 < 0 )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x2A8u,
              "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
              v10);
            if ( viewReadyEventHandle.m_ptr )
              wil::details::CloseHandle(viewReadyEventHandle.m_ptr);
            goto LABEL_38;
          }
          wil::details::SetEvent(viewReadyEventHandle.m_ptr);
          if ( viewReadyEventHandle.m_ptr )
            wil::details::CloseHandle(viewReadyEventHandle.m_ptr);
        }
        closeUnrecoveredView.m_shouldRun = 0;
        v3 = 0;
LABEL_38:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&clientWindowState);
        goto LABEL_39;
      }
      v9 = 676;
    }
    else
    {
      v9 = 675;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v9,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v8);
    goto LABEL_38;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x26Cu,
    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
    v2);
LABEL_40:
  if ( closeUnrecoveredView.m_shouldRun )
  {
    closeUnrecoveredView.m_shouldRun = 0;
    v11 = closeUnrecoveredView.m_exitFunctor.view->ptr_->Navigate(
            closeUnrecoveredView.m_exitFunctor.view->ptr_,
            NavigationLevel_Closed);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x268u,
        "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
        v11);
  }
  return (unsigned int)v3;
}
