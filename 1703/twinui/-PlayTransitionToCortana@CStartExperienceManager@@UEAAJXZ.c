/*
 * XREFs of ?PlayTransitionToCortana@CStartExperienceManager@@UEAAJXZ @ 0x180260630
 * Callers:
 *     <none>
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
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExperience@@PEAUtagRECT@@PEAW4EDGEUI_TRAYSTUCKPLACE@@PEA_N2PEAPEAUHMONITOR__@@@Z @ 0x1800A9B54 (-GetMonitorInformation@ExperienceManagerUtils@@YAJPEAUIServiceProvider@@PEAVCSingleViewShellExpe.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     memset_0 @ 0x180120EB4 (memset_0.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$_SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJNPEAPEAUIInspectable@@@ZN@Z @ 0x18025F748 (--$_SetValue@N@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValueStatics@Foundation@3@EAAJUSize@63@PEAPEAUIInspectable@@@Z1@Z @ 0x18025F898 (--$_SetValue@USize@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPE.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=8
__int64 __fastcall CStartExperienceManager::PlayTransitionToCortana(CStartExperienceManager *this)
{
  const char *v2; // r9
  CSingleViewShellExperience *v3; // rdx
  HRESULT MonitorInformation; // eax
  unsigned int v5; // ebx
  HRESULT v6; // eax
  Microsoft::WRL::Details::Dummy v7; // r8
  int v8; // ecx
  __int64 v9; // rax
  IInspectable *v10; // r8
  HRESULT v11; // eax
  Microsoft::WRL::Details::Dummy v12; // r8
  unsigned int v13; // edx
  __int64 v14; // rax
  IInspectable *v15; // r8
  Microsoft::WRL::Details::Dummy v16; // r8
  unsigned __int8 v17; // bl
  __int64 v18; // rax
  HRESULT (__fastcall *v19)(Windows::Foundation::IPropertyValueStatics *, unsigned __int8, IInspectable **); // r8
  Microsoft::WRL::Details::Dummy v20; // r8
  __int64 v21; // rax
  HMONITOR__ *hmon; // [rsp+48h] [rbp-C0h] BYREF
  HMONITOR__ *stuckPlace; // [rsp+50h] [rbp-B8h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> valueSet; // [rsp+58h] [rbp-B0h] BYREF
  tagRECT rcPearl; // [rsp+60h] [rbp-A8h] BYREF
  wil::details::ScopeExitFn<<lambda_e9fdcf837c0ffa74c38aeb2fd42b9258> > enableWindowScopeExit; // [rsp+78h] [rbp-90h] BYREF
  tagWINDOWCOMPOSITIONATTRIBDATA wcaDataAccent; // [rsp+88h] [rbp-80h] BYREF
  int v29; // [rsp+A0h] [rbp-68h]
  tagRECT rc; // [rsp+A8h] [rbp-60h] BYREF
  ACCENT_POLICY accentPolicy; // [rsp+C8h] [rbp-40h] BYREF
  tagMONITORINFO mi; // [rsp+D8h] [rbp-30h] BYREF
  void *retaddr; // [rsp+130h] [rbp+28h]

  *(_QWORD *)&rc.left = -2LL;
  accentPolicy.AnimationId = 0;
  *(_QWORD *)&mi.cbSize = 0LL;
  accentPolicy.GradientColor = 0;
  LODWORD(wcaDataAccent.pvData) = 19;
  *(_QWORD *)&wcaDataAccent.cbData = &accentPolicy.GradientColor;
  v29 = 16;
  enableWindowScopeExit.m_exitFunctor.hwnd = (HWND__ **)ExperienceManagerUtils::WindowFromViewWrapper((Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_hostExperiencePriorityManipulator.ptr_);
  if ( !(unsigned int)SetWindowCompositionAttribute(enableWindowScopeExit.m_exitFunctor.hwnd, &wcaDataAccent.pvData) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x478u,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      v2);
  EnableWindow((HWND)enableWindowScopeExit.m_exitFunctor.hwnd, 0);
  stuckPlace = (HMONITOR__ *)&enableWindowScopeExit;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&enableWindowScopeExit.m_shouldRun,
    (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&stuckPlace);
  MonitorInformation = ExperienceManagerUtils::GetMonitorInformation(
                         *(IServiceProvider **)&this->_viewExperience._importanceOptions,
                         v3,
                         (tagRECT *)&rc.right,
                         (EDGEUI_TRAYSTUCKPLACE *)&valueSet,
                         (bool *)&hmon,
                         (tagRECT *)&rcPearl.right,
                         &stuckPlace);
  v5 = MonitorInformation;
  if ( MonitorInformation < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x48Au,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      MonitorInformation);
    goto LABEL_26;
  }
  *(_QWORD *)&rcPearl.left = 0LL;
  *(_QWORD *)&accentPolicy.AccentState = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    (Microsoft::WRL::Wrappers::HStringReference *)&rc.right,
    RuntimeClass_Windows_Foundation_Collections_ValueSet,
    0x28u,
    0x27u);
  v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
         *(HSTRING__ **)&accentPolicy.AccentState,
         (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet> >)&rcPearl);
  v5 = v6;
  *(_QWORD *)&accentPolicy.AccentState = 0LL;
  if ( v6 >= 0 )
  {
    *(_QWORD *)&rcPearl.right = *(_QWORD *)&rcPearl.left;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((Microsoft::WRL::ComPtr<IInspectable> *)&rcPearl.right);
    mi.rcMonitor.top = 40;
    memset_0(&mi.rcMonitor.right, 0, 0x24uLL);
    if ( GetMonitorInfoW(stuckPlace, (LPMONITORINFO)&mi.rcMonitor.top) )
    {
      stuckPlace = (HMONITOR__ *)this->m_crashDetector.m_VEPipeClosedWnfSubscription.m_ptr;
      v8 = 344;
      if ( mi.rcWork.left - mi.rcMonitor.right < 1196 )
        v8 = 320;
      *(float *)&stuckPlace = (float)v8 + 48.0;
      Microsoft::WRL::Wrappers::HStringReference::HStringReference(
        (Microsoft::WRL::Wrappers::HStringReference *)&rc.right,
        (const wchar_t **)&StartExperienceEvents::Param_TargetSize,
        v7);
      v11 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<Windows::Foundation::Size>(
              (Windows::Internal::ShellHelpers::PropertySetHelper *)&rcPearl.right,
              *(HSTRING__ **)(v9 + 24),
              v10,
              (Windows::Foundation::Size)stuckPlace);
      v5 = v11;
      *(_QWORD *)&accentPolicy.AccentState = 0LL;
      if ( v11 >= 0 )
      {
        Microsoft::WRL::Wrappers::HStringReference::HStringReference(
          (Microsoft::WRL::Wrappers::HStringReference *)&rc.right,
          (const wchar_t **)&StartExperienceEvents::Param_CortanaGutterWidth,
          v12);
        v11 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<double>(
                (Windows::Internal::ShellHelpers::PropertySetHelper *)&rcPearl.right,
                *(HSTRING__ **)(v14 + 24),
                v15,
                48.0);
        v5 = v11;
        *(_QWORD *)&accentPolicy.AccentState = 0LL;
        if ( v11 >= 0 )
        {
          if ( (_BYTE)hmon )
            v17 = LODWORD(valueSet.ptr_) != 0;
          else
            v17 = LODWORD(valueSet.ptr_) != 2;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(
            (Microsoft::WRL::Wrappers::HStringReference *)&rc.right,
            (const wchar_t **)&StartExperienceEvents::Param_AnimateRightEdge,
            v16);
          v11 = Windows::Internal::ShellHelpers::PropertySetHelper::_SetValue<unsigned char>(
                  (Windows::Internal::ShellHelpers::PropertySetHelper *)&rcPearl.right,
                  *(HSTRING__ **)(v18 + 24),
                  v19,
                  v17);
          v5 = v11;
          *(_QWORD *)&accentPolicy.AccentState = 0LL;
          if ( v11 >= 0 )
          {
            Microsoft::WRL::Wrappers::HStringReference::HStringReference(
              (Microsoft::WRL::Wrappers::HStringReference *)&rc.right,
              (const wchar_t **)&StartExperienceEvents::TransitionToCortanaRequested,
              v20);
            v11 = ExperienceManagerUtils::RaiseReactivatedEvent(
                    (Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *)this->_hostExperiencePriorityManipulator.ptr_,
                    (unsigned int)this->_viewExperience._weakRefParent.ptr_,
                    (HSTRING)this->m_launchResultEvent.targetsPointerLock_.SRWLock_.Value,
                    (HSTRING)this->m_launchResultEvent.addRemoveLock_.SRWLock_.Value,
                    *(HSTRING *)(v21 + 24),
                    *(Windows::Foundation::Collections::IPropertySet **)&rcPearl.left,
                    0LL);
            v5 = v11;
            *(_QWORD *)&accentPolicy.AccentState = 0LL;
            if ( v11 >= 0 )
            {
              LOBYTE(this->_mostRecentShowMethod) = 1;
              LOBYTE(wcaDataAccent.Attrib) = 0;
              v5 = 0;
              goto LABEL_24;
            }
            v13 = 1214;
          }
          else
          {
            v13 = 1209;
          }
        }
        else
        {
          v13 = 1187;
        }
      }
      else
      {
        v13 = 1184;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        v11);
    }
    else
    {
      v5 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x498u,
        "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
        -2147418113);
    }
LABEL_24:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease((Microsoft::WRL::ComPtr<IInspectable> *)&rcPearl.right);
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x490u,
    "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
    v6);
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&rcPearl);
LABEL_26:
  if ( LOBYTE(wcaDataAccent.Attrib) )
  {
    LOBYTE(wcaDataAccent.Attrib) = 0;
    EnableWindow(**(HWND **)&enableWindowScopeExit.m_shouldRun, 1);
  }
  return v5;
}
