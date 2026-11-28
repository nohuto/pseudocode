/*
 * XREFs of ?Hide@CPenWorkspaceExperienceManager@@AEAAJ_N@Z @ 0x180271BC4
 * Callers:
 *     ?OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z @ 0x180017500 (-OnIdleStateFlagsChanged@CPenWorkspaceExperienceManager@@EEAAJW4SESSION_IDLE_STATE_FLAGS@@@Z.c)
 *     ?ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MODE_CHANGE_REASON@@@Z @ 0x1802706F0 (-ActiveZBandChangedForMonitor@CPenWorkspaceExperienceManager@@EEAAJKKPEAUIImmersiveMonitor@@W4MO.c)
 *     ?ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ @ 0x180270D60 (-ClosePenWorkspace@CPenWorkspaceExperienceManager@@UEAAJXZ.c)
 *     ?DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@@Z @ 0x180271050 (-DisplaySettingsChange@CPenWorkspaceExperienceManager@@UEAAJPEAUIImmersiveMonitor@@W4IMMERSIVE_M.c)
 *     ?HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z @ 0x180271A48 (-HandleHideFromKeyboardHook@CPenWorkspaceExperienceManager@@AEAAX_NK@Z.c)
 *     ?LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z @ 0x18027206C (-LaunchAppAboveLock@CPenWorkspaceExperienceManager@@AEAAJQEBG@Z.c)
 *     ?NotifyNotesAppClosing@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180272D00 (-NotifyNotesAppClosing@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 *     ?OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ @ 0x180272F90 (-OnDismiss@CPenWorkspaceExperienceManager@@EEAAJXZ.c)
 *     ?OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x180273060 (-OnEventQueued@CPenWorkspaceExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@KPEAUHSTRING__@@11PEAUIPropertySet@Collections@Foundation@6@2@Z @ 0x18001950C (-RaiseReactivatedEvent@ExperienceManagerUtils@@YAJPEAUIViewWrapper@ViewManagerInterop@Shell@Inte.c)
 *     ??$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJEPEAPEAUIInspectable@@@ZE@Z @ 0x180034D08 (--$_SetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800422A8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180046D44 (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?get@?$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLogging@@P6AXXZ@Z @ 0x180091580 (-get@-$static_lazy@VSingleViewExperienceLogging@@@details@wil@@QEAAPEAVSingleViewExperienceLoggi.c)
 *     _TlgWrite @ 0x1800931F4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x180270FF0 (-DestroyExperienceView@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CPenWorkspaceExperienceManager::Hide(CPenWorkspaceExperienceManager *this, bool force)
{
  const _TlgProvider_t *m_providerHandle; // rcx
  HRESULT v5; // eax
  Microsoft::WRL::Details::Dummy v6; // r8
  unsigned int v7; // ebx
  HRESULT (__fastcall *v8)(Windows::Foundation::IPropertyValueStatics *, unsigned __int8, IInspectable **); // r8
  HRESULT v9; // eax
  Microsoft::WRL::Details::Dummy v10; // r8
  unsigned int v11; // edx
  __int64 v12; // rax
  HRESULT (__fastcall *v13)(Windows::Foundation::IPropertyValueStatics *, unsigned __int8, IInspectable **); // r8
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+48h] [rbp-19h] BYREF
  wil::details::ScopeExitFn<<lambda_fe51cadfefe2bf5be4749c6a5aa15078> > done; // [rsp+50h] [rbp-11h] BYREF
  char v17; // [rsp+60h] [rbp-1h]
  Microsoft::WRL::Wrappers::HStringReference eventName; // [rsp+68h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR _TlgData[2]; // [rsp+88h] [rbp+27h] BYREF
  HSTRING__ *activatableClassId; // [rsp+A8h] [rbp+47h]
  void *retaddr; // [rsp+C0h] [rbp+5Fh]

  eventName.header_.Reserved.Reserved1 = (void *)-2LL;
  if ( !this->_viewExperience._viewWrapper.ptr_ )
    return 0LL;
  m_providerHandle = wil::details::static_lazy<SingleViewExperienceLogging>::get(
                       (wil::details::static_lazy<SingleViewExperienceLogging> *)this,
                       (void (__fastcall *)())lambda_06f5e94c872aa149ebfb08f8c984f403_::_lambda_invoker_cdecl_)->m_providerHandle;
  if ( m_providerHandle->LevelPlus1 > 5 )
    TlgWrite(
      m_providerHandle,
      (char *)&TlgEvent_17._TlgChannel,
      0LL,
      0LL,
      2u,
      (_EVENT_DATA_DESCRIPTOR *)&_TlgData[0].Size);
  valueSet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)this;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&done.m_shouldRun,
    (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&valueSet);
  done.m_exitFunctor.__this = 0LL;
  activatableClassId = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&_TlgData[0].Size,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v5 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         activatableClassId,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&done);
  v7 = v5;
  activatableClassId = 0LL;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      (Microsoft::WRL::Wrappers::HStringReference *)&eventName.header_.Reserved.Reserved2[8],
      (const wchar_t **)&c_startHiding,
      v6);
    valueSet.ptr_ = (Windows::Foundation::Collections::IPropertySet *)done.m_exitFunctor.__this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((Microsoft::WRL::ComPtr<IInspectable> *)&valueSet);
    v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
           (Windows::Internal::ShellHelpers::PropertySetHelper *)&valueSet,
           (HSTRING__ *)_TlgData[0].Ptr,
           v8,
           1u);
    v7 = v9;
    if ( v9 < 0 )
    {
      v11 = 1363;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
        v9);
      Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&valueSet);
      _TlgData[0].Ptr = 0LL;
      goto LABEL_14;
    }
    if ( force )
    {
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&_TlgData[0].Size,
        (const wchar_t **)&c_forceHide,
        v10);
      v9 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
             (Windows::Internal::ShellHelpers::PropertySetHelper *)&valueSet,
             *(HSTRING__ **)(v12 + 24),
             v13,
             1u);
      v7 = v9;
      activatableClassId = 0LL;
      if ( v9 < 0 )
      {
        v11 = 1366;
        goto LABEL_13;
      }
    }
    v9 = ExperienceManagerUtils::RaiseReactivatedEvent(
           this->_viewExperience._viewWrapper.ptr_,
           this->_viewExperience._reactivateCallingContext,
           this->_viewExperience._aumid.hstr_,
           this->_viewExperience._experience.hstr_,
           (HSTRING)_TlgData[0].Ptr,
           (Windows::Foundation::Collections::IPropertySet *)done.m_exitFunctor.__this,
           0LL);
    v7 = v9;
    if ( v9 < 0 )
    {
      v11 = 1368;
      goto LABEL_13;
    }
    this->_appState = Closing;
    v17 = 0;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&valueSet);
    _TlgData[0].Ptr = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&done);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x550u,
    "shell\\twinui\\experiencemanagers\\lib\\penworkspaceexperiencemanager.cpp",
    v5);
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&done);
  if ( v17 )
  {
    v17 = 0;
    CPenWorkspaceExperienceManager::DestroyExperienceView(*(CPenWorkspaceExperienceManager **)&done.m_shouldRun);
  }
  return v7;
}
