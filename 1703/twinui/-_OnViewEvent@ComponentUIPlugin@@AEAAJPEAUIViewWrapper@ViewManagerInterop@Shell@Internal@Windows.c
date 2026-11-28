/*
 * XREFs of ?_OnViewEvent@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x180020180
 * Callers:
 *     Microsoft::WRL::Details::InvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::Internal::Shell::ViewManagerInterop::IViewWrapper_____ptr64_Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs_____ptr64___lambda_063966950a8811b4d120d159fce9625a__2_1_::Invoke @ 0x180020150 (Microsoft--WRL--Details--InvokeHelper_Windows--Foundation--ITypedEventHandler_Windo_ea_180020150.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180015BEC (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z @ 0x180020890 (-GetViewEventHandle@ComponentUIPlugin@@UEAAJIW4_CUI_VIEW_EVENT_TYPE@@PEAPEAX@Z.c)
 *     ?_CreateComponentEventHandles@ComponentUIPlugin@@AEAAJKI@Z @ 0x1800209D0 (-_CreateComponentEventHandles@ComponentUIPlugin@@AEAAJKI@Z.c)
 *     ?_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180020B2C (-_RegisterForWindowReadiness@ComponentUIPlugin@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180032AB4 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@wil@@YAX0@ZU-$in.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAI@Z1@Z @ 0x1800351F0 (--$_GetValue@I@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x180039044 (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart@.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x18004BB24 (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18004BC50 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockCriticalSection@Details@234@XZ @ 0x180080884 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockCriticalSection@Details@234@XZ.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18018C278 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?SetEvent@details@wil@@YAXPEAX@Z @ 0x1801F9218 (-SetEvent@details@wil@@YAXPEAX@Z.c)
 *     ?_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z @ 0x180207248 (-_MonitorViewlessHostForCrashes@ComponentUIPlugin@@AEAAJK@Z.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall ComponentUIPlugin::_OnViewEvent(
        ComponentUIPlugin *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view,
        Windows::Internal::Shell::ViewManagerInterop::IViewEventArgs *args)
{
  HRESULT v6; // eax
  unsigned int LastError; // ebx
  HRESULT v8; // eax
  bool v9; // cl
  Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *ptr; // rcx
  HRESULT v12; // eax
  __int64 value; // rcx
  HRESULT v14; // eax
  unsigned __int64 v15; // rdi
  unsigned __int64 v16; // rax
  signed int StringReference; // eax
  HRESULT (__fastcall *v18)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  HRESULT v19; // eax
  signed int v20; // eax
  HRESULT (__fastcall *v21)(Windows::Foundation::IPropertyValue *, unsigned int *); // r8
  HRESULT v22; // eax
  HRESULT v23; // eax
  unsigned int v24; // edi
  HRESULT ComponentEventHandles; // eax
  _RTL_CRITICAL_SECTION *sync; // rcx
  __int64 v27; // rcx
  void *m_ptr; // rcx
  HRESULT v29; // eax
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0> *v30; // rcx
  HRESULT (__fastcall *GetViewEventHandle)(IRetrieveViewCUIEventHandle *, unsigned int, _CUI_VIEW_EVENT_TYPE, void **); // rax
  int ViewEventHandle; // eax
  HRESULT v33; // eax
  int v34; // eax
  HRESULT v35; // eax
  unsigned int v36; // edx
  unsigned int v37; // edx
  HRESULT v38; // r9d
  unsigned int v39; // edx
  unsigned int v40; // edx
  HRESULT v41; // eax
  HRESULT v42; // eax
  unsigned int pidHost; // [rsp+50h] [rbp-B0h] BYREF
  wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (__cdecl*)(void *),&wil::details::CloseHandle,wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t> >,wil::err_returncode_policy> > modalDialogEventHandle; // [rsp+58h] [rbp-A8h] BYREF
  EventRegistrationToken tokenClientWindowReadyForPresentationChanged; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int vidHost; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection lock; // [rsp+70h] [rbp-90h] BYREF
  unsigned int vidComponent; // [rsp+78h] [rbp-88h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IClientWindowState> clientWindowState; // [rsp+80h] [rbp-80h] BYREF
  Windows::Internal::Shell::ViewManagerInterop::ViewEventType eventType; // [rsp+88h] [rbp-78h] BYREF
  int v51; // [rsp+90h] [rbp-70h] BYREF
  __int64 v52; // [rsp+98h] [rbp-68h]
  wil_details_RecordUsageResult result; // [rsp+A0h] [rbp-60h] BYREF
  Windows::Internal::OneCore::ViewEventHandlers::tagHostIdentifier hostIdentifier; // [rsp+C0h] [rbp-40h] BYREF
  int v55; // [rsp+CCh] [rbp-34h]
  int v56; // [rsp+D0h] [rbp-30h]
  wil_details_RecordUsageResult v57; // [rsp+E0h] [rbp-20h] BYREF
  Microsoft::WRL::Wrappers::HStringReference HostProcessIdKey; // [rsp+F8h] [rbp-8h] BYREF
  Microsoft::WRL::Wrappers::HStringReference HostViewIdKey; // [rsp+118h] [rbp+18h] BYREF
  void *retaddr; // [rsp+178h] [rbp+78h]

  v52 = -2LL;
  clientWindowState.ptr_ = 0LL;
  v6 = view->QueryInterface(view, &GUID_7357c375_0d63_4d6c_a22a_d2d4fc1c012e, (void **)&clientWindowState);
  LastError = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1CBu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v6);
    goto LABEL_7;
  }
  v8 = args->get_EventType(args, &eventType);
  LastError = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1CEu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v8);
    goto LABEL_7;
  }
  if ( eventType == ViewEventType_ViewCreated )
  {
    if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0 )
      wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetCachedFeatureEnabledState(v9);
    hostIdentifier.type = CRSIdType_ViewInstanceId;
    LOBYTE(hostIdentifier.vid) = 3;
    LODWORD(tokenClientWindowReadyForPresentationChanged.value) = 0;
    WORD2(tokenClientWindowReadyForPresentationChanged.value) = hostIdentifier.vid;
    v51 = 3;
    v57 = *wil_details_RecordUsageInPropertyCache(
             &result,
             &`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data,
             wil_details_ServiceReportingKind_DeviceUsage,
             0,
             1u);
    if ( g_wil_details_recordFeatureUsage )
    {
      if ( g_wil_details_recordFeatureUsage == wil::details::RecordFeatureUsageCallback )
        wil::details::RecordFeatureUsageCallback(
          0x9AD6A6u,
          &`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data,
          &v57);
      else
        g_wil_details_recordFeatureUsage(
          0x9AD6A6u,
          &`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data,
          &v57);
      if ( (*(_BYTE *)&`wil::Feature<__WilFeatureTraits_Feature_ComponentUI_ExplorerRestart>::GetFeaturePropertyCache'::`2'::data.cache & 0x30) == 0x20 )
      {
        *(_QWORD *)&hostIdentifier.type = 0LL;
        v55 = 0;
        v56 = 0;
        hostIdentifier.pid = 2;
        g_wil_details_recordFeatureUsage(10147494u, 0LL, (wil_details_RecordUsageResult *)&hostIdentifier);
      }
    }
    if ( !v57.ignoredUse && g_wil_details_pfnFeatureLoggingHook )
      g_wil_details_pfnFeatureLoggingHook(
        0x9AD6A6u,
        (const FEATURE_LOGGED_TRAITS *)&tokenClientWindowReadyForPresentationChanged,
        0LL,
        1,
        (const wil_ReportingKind *)&v51,
        0LL,
        0,
        1uLL);
    tokenClientWindowReadyForPresentationChanged.value = 0LL;
    v12 = view->QueryInterface(
            view,
            &GUID_e67b82e2_7249_4743_98e4_2ac1c012e15f,
            (void **)&tokenClientWindowReadyForPresentationChanged);
    LastError = v12;
    if ( v12 < 0 )
    {
      v36 = 473;
    }
    else
    {
      v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)tokenClientWindowReadyForPresentationChanged.value
                                                                         + 88LL))(
              tokenClientWindowReadyForPresentationChanged.value,
              L"CUI_IsShowRequested",
              1LL);
      LastError = v12;
      if ( v12 < 0 )
      {
        v36 = 474;
      }
      else
      {
        v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, __int64))(*(_QWORD *)tokenClientWindowReadyForPresentationChanged.value
                                                                           + 88LL))(
                tokenClientWindowReadyForPresentationChanged.value,
                L"CUI_DialogsEnabled",
                1LL);
        LastError = v12;
        if ( v12 < 0 )
        {
          v36 = 475;
        }
        else
        {
          v12 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD))(*(_QWORD *)tokenClientWindowReadyForPresentationChanged.value
                                                                            + 88LL))(
                  tokenClientWindowReadyForPresentationChanged.value,
                  L"CUI_IsSuspendable",
                  0LL);
          LastError = v12;
          if ( v12 >= 0 )
          {
            value = tokenClientWindowReadyForPresentationChanged.value;
            if ( tokenClientWindowReadyForPresentationChanged.value )
            {
              tokenClientWindowReadyForPresentationChanged.value = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)value + 16LL))(value);
            }
            v14 = view->Navigate(view, NavigationLevel_Visible);
            LastError = v14;
            if ( v14 < 0 )
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                0x1E1u,
                "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                v14);
              goto LABEL_7;
            }
            vidHost = 0;
            vidComponent = 0;
            modalDialogEventHandle.m_ptr = 0LL;
            args->get_EventContext(args, (Windows::Foundation::Collections::IPropertySet **)&modalDialogEventHandle);
            tokenClientWindowReadyForPresentationChanged.value = (__int64)modalDialogEventHandle.m_ptr;
            if ( modalDialogEventHandle.m_ptr )
              (*(void (__fastcall **)(void *))(*(_QWORD *)modalDialogEventHandle.m_ptr + 8LL))(modalDialogEventHandle.m_ptr);
            HostViewIdKey.hstr_ = 0LL;
            v15 = -1LL;
            v16 = -1LL;
            do
              ++v16;
            while ( c_HostViewIdPropertyKey[v16] );
            if ( v16 > 0xFFFFFFFF )
            {
              RaiseException(0x80070216, 1u, 0, 0LL);
              JUMPOUT(0x18015F722LL);
            }
            if ( (int)v16 + 1 < (unsigned int)v16 )
              goto LABEL_95;
            StringReference = WindowsCreateStringReference(
                                c_HostViewIdPropertyKey,
                                v16,
                                &HostViewIdKey.header_,
                                &HostViewIdKey.hstr_);
            if ( StringReference < 0 )
            {
              RaiseException(StringReference, 1u, 0, 0LL);
            }
            else
            {
              v19 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
                      (Windows::Internal::ShellHelpers::PropertySetHelper *)&tokenClientWindowReadyForPresentationChanged,
                      HostViewIdKey.hstr_,
                      v18,
                      &vidHost);
              LastError = v19;
              if ( v19 >= 0 )
              {
                pidHost = 0;
                HostProcessIdKey.hstr_ = 0LL;
                do
                  ++v15;
                while ( c_HostProcessIdPropertyKey[v15] );
                if ( v15 > 0xFFFFFFFF )
                {
                  RaiseException(0x80070216, 1u, 0, 0LL);
                  JUMPOUT(0x18015F770LL);
                }
                if ( (int)v15 + 1 >= (unsigned int)v15 )
                {
                  v20 = WindowsCreateStringReference(
                          c_HostProcessIdPropertyKey,
                          v15,
                          &HostProcessIdKey.header_,
                          &HostProcessIdKey.hstr_);
                  if ( v20 < 0 )
                  {
                    RaiseException(v20, 1u, 0, 0LL);
                  }
                  else
                  {
                    v22 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned int>(
                            (Windows::Internal::ShellHelpers::PropertySetHelper *)&tokenClientWindowReadyForPresentationChanged,
                            HostProcessIdKey.hstr_,
                            v21,
                            &pidHost);
                    LastError = v22;
                    if ( v22 >= 0 )
                    {
                      v23 = view->get_ViewInstanceId(view, &vidComponent);
                      LastError = v23;
                      if ( v23 < 0 )
                      {
                        wil::details::in1diag3::Return_Hr_NoOriginate(
                          retaddr,
                          0x1F4u,
                          "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                          v23);
                      }
                      else
                      {
                        v24 = pidHost;
                        if ( vidHost )
                        {
                          hostIdentifier.type = CRSIdType_ViewInstanceId;
                          hostIdentifier.vid = vidHost;
                        }
                        else
                        {
                          hostIdentifier.type = CRSIdType_ProcessId;
                          ComponentUIPlugin::_MonitorViewlessHostForCrashes(this, pidHost);
                        }
                        lock.sync_ = 0LL;
                        ComponentEventHandles = view->QueryInterface(
                                                  view,
                                                  &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                                                  (void **)&lock);
                        LastError = ComponentEventHandles;
                        if ( ComponentEventHandles < 0 )
                        {
                          v37 = 515;
                        }
                        else
                        {
                          hostIdentifier.pid = v24;
                          ComponentEventHandles = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, Windows::Internal::OneCore::ViewEventHandlers::tagHostIdentifier *, _QWORD, _QWORD, _RTL_CRITICAL_SECTION *))this->m_componentRelationshipStore.ptr_->RegisterHostComponentPair)(
                                                    this->m_componentRelationshipStore.ptr_,
                                                    &hostIdentifier,
                                                    pidHost,
                                                    vidComponent,
                                                    lock.sync_);
                          LastError = ComponentEventHandles;
                          if ( ComponentEventHandles < 0 )
                          {
                            v37 = 516;
                          }
                          else
                          {
                            ComponentEventHandles = ComponentUIPlugin::_CreateComponentEventHandles(
                                                      this,
                                                      pidHost,
                                                      vidComponent);
                            LastError = ComponentEventHandles;
                            if ( ComponentEventHandles < 0 )
                            {
                              v37 = 518;
                            }
                            else
                            {
                              ComponentEventHandles = ComponentUIPlugin::_RegisterForWindowReadiness(this, view);
                              LastError = ComponentEventHandles;
                              if ( ComponentEventHandles >= 0 )
                              {
                                sync = lock.sync_;
                                if ( lock.sync_ )
                                {
                                  lock.sync_ = 0LL;
                                  ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))sync->DebugInfo->ProcessLocksList.Flink)(sync);
                                }
                                HostProcessIdKey.hstr_ = 0LL;
                                HostViewIdKey.hstr_ = 0LL;
                                v27 = tokenClientWindowReadyForPresentationChanged.value;
                                if ( tokenClientWindowReadyForPresentationChanged.value )
                                {
                                  tokenClientWindowReadyForPresentationChanged.value = 0LL;
                                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                                }
                                m_ptr = modalDialogEventHandle.m_ptr;
                                if ( modalDialogEventHandle.m_ptr )
                                {
                                  modalDialogEventHandle.m_ptr = 0LL;
                                  (*(void (__fastcall **)(void *))(*(_QWORD *)m_ptr + 16LL))(m_ptr);
                                }
                                goto LABEL_6;
                              }
                              v37 = 520;
                            }
                          }
                        }
                        wil::details::in1diag3::Return_Hr_NoOriginate(
                          retaddr,
                          v37,
                          "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                          ComponentEventHandles);
                        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&lock);
                      }
                      goto LABEL_92;
                    }
                  }
                  wil::details::in1diag3::Return_Hr_NoOriginate(
                    retaddr,
                    0x1F1u,
                    "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                    v22);
LABEL_92:
                  HostProcessIdKey.hstr_ = 0LL;
                  goto LABEL_93;
                }
                RaiseException(0x80070216, 1u, 0, 0LL);
LABEL_95:
                RaiseException(0x80070216, 1u, 0, 0LL);
                goto LABEL_96;
              }
            }
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x1ECu,
              "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
              v19);
LABEL_93:
            HostViewIdKey.hstr_ = 0LL;
            Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&tokenClientWindowReadyForPresentationChanged);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&modalDialogEventHandle);
            goto LABEL_7;
          }
          v36 = 476;
        }
      }
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v36,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v12);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tokenClientWindowReadyForPresentationChanged);
    goto LABEL_7;
  }
  if ( eventType == ViewEventType_ViewDestroyed )
  {
    pidHost = 0;
    v29 = view->get_ViewInstanceId(view, &pidHost);
    LastError = v29;
    if ( v29 >= 0 )
    {
      modalDialogEventHandle.m_ptr = 0LL;
      v30 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>;
      GetViewEventHandle = this->GetViewEventHandle;
      if ( (char *)GetViewEventHandle == (char *)ComponentUIPlugin::GetViewEventHandle )
        ViewEventHandle = ComponentUIPlugin::GetViewEventHandle(
                            (ComponentUIPlugin *)v30,
                            pidHost,
                            VIEW_CLOSE_EVENT,
                            &modalDialogEventHandle.m_ptr);
      else
        ViewEventHandle = GetViewEventHandle(v30, pidHost, VIEW_CLOSE_EVENT, &modalDialogEventHandle.m_ptr);
      LastError = ViewEventHandle;
      if ( ViewEventHandle < 0 )
      {
        v38 = ViewEventHandle;
        v39 = 530;
LABEL_105:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v39,
          "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
          v38);
        goto LABEL_112;
      }
      if ( !modalDialogEventHandle.m_ptr )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x213u,
                      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp");
        goto LABEL_112;
      }
      if ( SetEvent(modalDialogEventHandle.m_ptr) )
      {
        Microsoft::WRL::Wrappers::CriticalSection::Lock(&this->_cs, &lock);
        v33 = this->m_componentRelationshipStore.ptr_->GetTokenClientWindowReadyForPresentationChangedForComponent(
                this->m_componentRelationshipStore.ptr_,
                pidHost,
                &tokenClientWindowReadyForPresentationChanged);
        LastError = v33;
        if ( v33 >= 0 )
        {
          v33 = ((__int64 (__fastcall *)(Windows::Internal::OneCore::ViewEventHandlers::IComponentRelationshipStore *, _QWORD, _QWORD))this->m_componentRelationshipStore.ptr_->SetTokenClientWindowReadyForPresentationChangedForComponent)(
                  this->m_componentRelationshipStore.ptr_,
                  pidHost,
                  0LL);
          LastError = v33;
          if ( v33 >= 0 )
          {
            if ( lock.sync_ )
            {
              LeaveCriticalSection(lock.sync_);
              lock.sync_ = 0LL;
            }
            ((void (__fastcall *)(Windows::Internal::Shell::ViewManagerInterop::IClientWindowState *, __int64))clientWindowState.ptr_->remove_ClientWindowReadyForPresentationChanged)(
              clientWindowState.ptr_,
              tokenClientWindowReadyForPresentationChanged.value);
            v34 = this->m_componentRelationshipStore.ptr_->UnregisterComponent(
                    this->m_componentRelationshipStore.ptr_,
                    pidHost);
            LastError = v34;
            if ( v34 >= 0 )
            {
              v35 = this->m_componentRelationshipStore.ptr_->UnregisterComponent(
                      this->m_componentRelationshipStore.ptr_,
                      pidHost);
              if ( v35 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  0x225u,
                  "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
                  v35);
              if ( modalDialogEventHandle.m_ptr && !CloseHandle(modalDialogEventHandle.m_ptr) )
              {
                wil::details::in1diag3::_FailFast_GetLastError(retaddr, 0x875u, "internal\\sdk\\inc\\wil\\resource.h");
                __debugbreak();
              }
              goto LABEL_6;
            }
            v38 = v34;
            v39 = 546;
            goto LABEL_105;
          }
          v40 = 540;
LABEL_103:
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            v40,
            "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
            v33);
          Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&lock);
          goto LABEL_112;
        }
      }
      else
      {
        wil::details::in1diag3::_FailFast_GetLastError(retaddr, 0x86Fu, "internal\\sdk\\inc\\wil\\Resource.h");
      }
      v40 = 537;
      goto LABEL_103;
    }
LABEL_96:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x20Eu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v29);
    goto LABEL_7;
  }
  if ( eventType != ViewEventType_PopupUIShowingChanged )
  {
LABEL_6:
    LastError = 0;
    goto LABEL_7;
  }
  vidHost = 0;
  v41 = view->get_ViewInstanceId(view, &vidHost);
  LastError = v41;
  if ( v41 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x22Au,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v41);
    goto LABEL_7;
  }
  modalDialogEventHandle.m_ptr = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>::reset(
    &modalDialogEventHandle,
    0LL);
  v42 = this->GetViewEventHandle(
          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IRetrieveViewCUIEventHandle,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> >,1,0>,
          vidHost,
          MODAL_DIALOG_EVENT,
          (void **)&modalDialogEventHandle);
  LastError = v42;
  if ( v42 >= 0 )
  {
    if ( modalDialogEventHandle.m_ptr )
    {
      wil::details::SetEvent(modalDialogEventHandle.m_ptr);
      if ( modalDialogEventHandle.m_ptr )
        wil::details::CloseHandle(modalDialogEventHandle.m_ptr);
      goto LABEL_6;
    }
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  0x22Fu,
                  "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp");
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x22Eu,
      "shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      v42);
  }
LABEL_112:
  if ( modalDialogEventHandle.m_ptr )
    wil::details::CloseHandle(modalDialogEventHandle.m_ptr);
LABEL_7:
  ptr = clientWindowState.ptr_;
  if ( clientWindowState.ptr_ )
  {
    clientWindowState.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return LastError;
}
