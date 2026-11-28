/*
 * XREFs of ?OnEventQueued@CInputDialExperienceManager@@EEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18029EF70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIPropertyValue@Foundation@4@@Z @ 0x18003536C (-_GetPropVal@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@PEAPEAUIProper.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800422DC (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z @ 0x1800423B0 (-CompareStringOrdinal@Details@Wrappers@WRL@Microsoft@@YAHPEAUHSTRING__@@0@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180042418 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800424A0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180048D10 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800492BC (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x1800B1998 (-WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BFI@AA @ 0x18012CE9C (--_9IPropertyValue@Foundation@Windows@@$BFI@AA.c)
 *     ??_9IPropertyValue@Foundation@Windows@@$BJI@AA @ 0x18012FCB0 (--_9IPropertyValue@Foundation@Windows@@$BJI@AA.c)
 *     ??$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAUPoint@63@@Z1@Z @ 0x18026EF3C (--$_GetValue@UPoint@Foundation@Windows@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJP.c)
 *     ?ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z @ 0x1802A404C (-ProcessEvent@InputDialMenuStateModel@@QEAAJW4EventType@@PEATEventData@@@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall CInputDialExperienceManager::OnEventQueued(
        CInputDialExperienceManager *this,
        CSingleViewShellExperience *sender,
        IInspectable *eventName,
        Windows::Foundation::Collections::IPropertySet *propSet)
{
  HRESULT v8; // eax
  Microsoft::WRL::Details::Dummy v9; // r8
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // rax
  bool v12; // al
  Microsoft::WRL::Details::Dummy v13; // r8
  EventType v14; // edx
  __int64 v15; // rax
  bool v16; // al
  Microsoft::WRL::Details::Dummy v17; // r8
  __int64 v18; // rax
  bool v19; // al
  Microsoft::WRL::Details::Dummy v20; // r8
  __int64 v21; // rax
  bool v22; // al
  Microsoft::WRL::Details::Dummy v23; // r8
  Microsoft::WRL::Details::Dummy v24; // r8
  __int64 v25; // rax
  HSTRING__ *v26; // rbx
  HRESULT PropVal; // ebx
  HRESULT v28; // eax
  __int64 v29; // rax
  bool v30; // al
  Microsoft::WRL::Details::Dummy v31; // r8
  Microsoft::WRL::Details::Dummy v32; // r8
  __int64 v33; // rax
  HSTRING__ *v34; // rbx
  HRESULT v35; // ebx
  HRESULT v36; // eax
  __int64 v37; // rax
  bool v38; // al
  Microsoft::WRL::Details::Dummy v39; // r8
  Microsoft::WRL::Details::Dummy v40; // r8
  __int64 v41; // rax
  Windows::Foundation::IPropertyValue *v42; // r8
  HRESULT v43; // eax
  char v44; // al
  __int64 v45; // rax
  bool v46; // al
  Microsoft::WRL::Details::Dummy v47; // r8
  __int64 v48; // rax
  __int64 v49; // rbx
  HSTRING__ *v50; // rbx
  HRESULT LastError; // ebx
  HRESULT v52; // eax
  HWND v53; // rbx
  const WCHAR *v54; // rax
  const char *v55; // r9
  Windows::Foundation::Point position; // [rsp+30h] [rbp-50h] BYREF
  Windows::Internal::ShellHelpers::PropertySetHelper propSetHelper; // [rsp+38h] [rbp-48h] BYREF
  Microsoft::WRL::Wrappers::HString windowTitle; // [rsp+40h] [rbp-40h]
  Microsoft::WRL::Wrappers::HString eventNameWrapper; // [rsp+48h] [rbp-38h] BYREF
  __int64 v61; // [rsp+50h] [rbp-30h]
  Microsoft::WRL::Wrappers::HStringReference v62; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v61 = -2LL;
  propSetHelper.m_propSetInsp.ptr_ = eventName;
  eventNameWrapper.hstr_ = 0LL;
  v8 = Microsoft::WRL::Wrappers::HString::Set(&eventNameWrapper, (HSTRING__ **)&propSetHelper);
  if ( v8 >= 0 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(eventNameWrapper.hstr_, 0LL);
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      "na",
      0x349u,
      "OnEventQueued: %ws",
      StringRawBuffer);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x347u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      v8);
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::ShowAnimationCompleted,
    v9);
  v12 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        (HSTRING)eventName,
                        *(HSTRING *)(v11 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v12 )
  {
    v14 = SuppressImplicit|SuppressPotential|0x8;
LABEL_10:
    InputDialMenuStateModel::ProcessEvent((InputDialMenuStateModel *)this->_viewExperience._aumidTest.hstr_, v14, 0LL);
LABEL_56:
    LastError = 0;
    goto LABEL_57;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::ShowAnimationForPreviewMenuCompleted,
    v13);
  v16 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        (HSTRING)eventName,
                        *(HSTRING *)(v15 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v16 )
  {
    v14 = 12;
    goto LABEL_10;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::HideAnimationCompleted,
    v17);
  v19 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        (HSTRING)eventName,
                        *(HSTRING *)(v18 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v19 )
  {
    v14 = 13;
    goto LABEL_10;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::ItemClickDown,
    v20);
  v22 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        (HSTRING)eventName,
                        *(HSTRING *)(v21 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v22 )
  {
    propSetHelper.m_propSetInsp.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v62,
      (const wchar_t **)&InputDialExperienceEvents::Int_Param,
      v24);
    v26 = *(HSTRING__ **)(v25 + 24);
    position = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
    PropVal = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                &propSetHelper,
                v26,
                (Windows::Foundation::IPropertyValue **)&position);
    if ( PropVal >= 0 )
    {
      v28 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}(*(_QWORD *)&position);
      PropVal = v28;
      if ( v28 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
        PropVal = 0;
        goto LABEL_17;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x28u, "internal\\shell\\inc\\propertysethelpers.h", v28);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
LABEL_17:
    if ( PropVal < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x35Cu,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        PropVal);
    v62.hstr_ = 0LL;
    if ( PropVal >= 0 )
    {
      position.Y = 0.0;
      position.X = *(float *)&windowTitle.hstr_;
      InputDialMenuStateModel::ProcessEvent(
        (InputDialMenuStateModel *)this->_viewExperience._aumidTest.hstr_,
        (EventType)16,
        (EventData *)&position);
    }
    goto LABEL_55;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::ItemClickUp,
    v23);
  v30 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        (HSTRING)eventName,
                        *(HSTRING *)(v29 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v30 )
  {
    propSetHelper.m_propSetInsp.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v62,
      (const wchar_t **)&InputDialExperienceEvents::Int_Param,
      v32);
    v34 = *(HSTRING__ **)(v33 + 24);
    position = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
    v35 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
            &propSetHelper,
            v34,
            (Windows::Foundation::IPropertyValue **)&position);
    if ( v35 >= 0 )
    {
      v36 =  Windows::Foundation::IPropertyValue::`vcall'{88,{flat}}(*(_QWORD *)&position);
      v35 = v36;
      if ( v36 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
        v35 = 0;
        goto LABEL_28;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x28u, "internal\\shell\\inc\\propertysethelpers.h", v36);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
LABEL_28:
    if ( v35 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x367u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v35);
    v62.hstr_ = 0LL;
    if ( v35 >= 0 )
    {
      position.Y = 0.0;
      position.X = *(float *)&windowTitle.hstr_;
      InputDialMenuStateModel::ProcessEvent(
        (InputDialMenuStateModel *)this->_viewExperience._aumidTest.hstr_,
        (EventType)17,
        (EventData *)&position);
    }
    goto LABEL_55;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::WindowPositionChanged,
    v31);
  v38 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        (HSTRING)eventName,
                        *(HSTRING *)(v37 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( v38 )
  {
    propSetHelper.m_propSetInsp.ptr_ = propSet;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
    Microsoft::WRL::Wrappers::HStringReference::HStringReference(
      &v62,
      (const wchar_t **)&InputDialExperienceEvents::WindowPosition_Param,
      v40);
    v43 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<Windows::Foundation::Point>(
            &propSetHelper,
            *(HSTRING__ **)(v41 + 24),
            v42,
            &position);
    if ( v43 >= 0 )
    {
      v44 = 1;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x374u,
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
        v43);
      v44 = 0;
    }
    v62.hstr_ = 0LL;
    if ( v44 )
    {
      LODWORD(this->_viewExperience._launchPriorityUnboostTimer.m_ptr) = (int)position.X;
      HIDWORD(this->_viewExperience._launchPriorityUnboostTimer.m_ptr) = (int)position.Y;
    }
    goto LABEL_55;
  }
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::NotifyWindowName,
    v39);
  v46 = (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(
                        (HSTRING)eventName,
                        *(HSTRING *)(v45 + 24)) == 0;
  v62.hstr_ = 0LL;
  if ( !v46 )
    goto LABEL_56;
  propSetHelper.m_propSetInsp.ptr_ = propSet;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&propSetHelper.m_propSetInsp);
  windowTitle.hstr_ = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::HStringReference(
    &v62,
    (const wchar_t **)&InputDialExperienceEvents::TextContent_Param,
    v47);
  v49 = v48;
  WindowsDeleteString(windowTitle.hstr_);
  windowTitle.hstr_ = 0LL;
  v50 = *(HSTRING__ **)(v49 + 24);
  position = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
  LastError = Windows::Internal::ShellHelpers::PropertySetHelper::_GetPropVal(
                &propSetHelper,
                v50,
                (Windows::Foundation::IPropertyValue **)&position);
  if ( LastError < 0 )
    goto LABEL_42;
  v52 =  Windows::Foundation::IPropertyValue::`vcall'{152,{flat}}(*(_QWORD *)&position);
  LastError = v52;
  if ( v52 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, 0x28u, "internal\\shell\\inc\\propertysethelpers.h", v52);
LABEL_42:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
    goto LABEL_46;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&position);
  LastError = 0;
LABEL_46:
  v62.hstr_ = 0LL;
  if ( LastError >= 0 )
  {
    if ( (unsigned int)Microsoft::WRL::Wrappers::Details::CompareStringOrdinal(windowTitle.hstr_, 0LL) )
    {
      v53 = ExperienceManagerUtils::WindowFromViewWrapper(sender->_viewWrapper.ptr_);
      if ( !v53 )
      {
        LastError = -2147023728;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x382u,
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
          -2147023728);
        goto LABEL_53;
      }
      v54 = WindowsGetStringRawBuffer(windowTitle.hstr_, 0LL);
      if ( !SetWindowTextW(v53, v54) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x383u,
                      "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
                      v55);
        goto LABEL_53;
      }
    }
    WindowsDeleteString(windowTitle.hstr_);
    windowTitle.hstr_ = 0LL;
LABEL_55:
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propSetHelper.m_propSetInsp);
    goto LABEL_56;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x37Eu,
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    LastError);
LABEL_53:
  WindowsDeleteString(windowTitle.hstr_);
  windowTitle.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&propSetHelper.m_propSetInsp);
LABEL_57:
  WindowsDeleteString(eventNameWrapper.hstr_);
  return (unsigned int)LastError;
}
