/*
 * XREFs of ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18001AB5C
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z @ 0x18001B688 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV-$vector@UInputDialMenuItem@@V-$al.c)
 * Callees:
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1800129A4 (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 *     ??$Start@$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x180014974 (--$Start@$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x180014AD8 (--1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ?IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z @ 0x1800170D8 (-IsStringEqualIgnoreCase@InputGlobalToolHandler@@SA_NPEBG0@Z.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x180018008 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18001C7E0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$vector@EV?$allocator@E@std@@@std@@IEAAXXZ @ 0x18001CB24 (-_Tidy@-$vector@EV-$allocator@E@std@@@std@@IEAAXXZ.c)
 *     ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18001EBFC (-UpdateActiveToolIndex@@YAJPEBGAEBV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x18001EDD4 (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ??1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ @ 0x18001F070 (--1RadialControllerActionTriggers@Input@Data@Windows@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x18005913C (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18006A7E8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180092BDC (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801A1248 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801F0E4C (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(
        AppCustomizedMenuMap *this,
        const wchar_t *appId,
        int *defaultActionId,
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *actions)
{
  std::wstring *p_appIdString; // rcx
  std::wstring *Ptr; // rcx
  HRESULT PerAppFromFallbackAppList; // eax
  unsigned int v11; // ebx
  std::wstring *v12; // rcx
  int *Myfirst; // r14
  unsigned __int64 v14; // rbx
  unsigned int v15; // esi
  __int64 v16; // rax
  HRESULT v17; // edx
  int *i; // rax
  InputDialCommon::InputDialMenuGlobalTool *v20; // rbx
  __int64 v21; // rsi
  std::wstring *v22; // rcx
  unsigned int v23; // edx
  std::wstring *v24; // rcx
  bool hasCustomization; // [rsp+30h] [rbp-2A8h] BYREF
  InputDialCommon::InputDialMenuGlobalTool _Val; // [rsp+34h] [rbp-2A4h] BYREF
  int isLocked; // [rsp+38h] [rbp-2A0h] BYREF
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (__cdecl*)(_RTL_SRWLOCK *),&ReleaseSRWLockShared,wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t> > > lock; // [rsp+40h] [rbp-298h] BYREF
  Windows::Data::Input::RadialControllerActions configs; // [rsp+50h] [rbp-288h] BYREF
  __int64 v30; // [rsp+C0h] [rbp-218h]
  Windows::Data::Input::RadialControllerActions __that; // [rsp+C8h] [rbp-210h] BYREF
  std::wstring appIdString; // [rsp+130h] [rbp-1A8h] BYREF
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity activity; // [rsp+150h] [rbp-188h] BYREF
  void *retaddr; // [rsp+2D8h] [rbp+0h]

  v30 = -2LL;
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::Start<>(
    &activity,
    (__int64)appId,
    (bool)defaultActionId);
  appIdString._Myres = 7LL;
  appIdString._Mysize = 0LL;
  appIdString._Bx._Buf[0] = 0;
  if ( *defaultActionId != 256 )
    *defaultActionId = -1;
  isLocked = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &isLocked, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      0x575u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    0x577u,
    "_GetGlobalToolsFromSettingsWithDefault: appId=%ws, isLock=%d",
    appId,
    isLocked);
  if ( !appId )
  {
    v11 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x579u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      -2147024809);
LABEL_51:
    std::wstring::_Tidy(&appIdString, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
    return v11;
  }
  try
  {
    if ( isLocked )
      std::wstring::assign(&appIdString, L"Microsoft.LockApp_cw5n1h2txyewy!WindowsDefaultLockScreen");
    else
      std::wstring::assign(&appIdString, appId);
  }
  catch ( ... )
  {
    _Val = wil::details::in1diag3::Return_CaughtException(
             retaddr,
             0x587u,
             "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
    goto LABEL_53;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared(
    (Microsoft::WRL::Wrappers::SRWLock *)&this->_settingsDataLock,
    (Microsoft::WRL::Wrappers::Details::SyncLockShared *)&lock);
  memset(&configs, 0, 24);
  configs.defaultActionIndex = -1;
  configs.defaultActionId = -1;
  memset(&configs.triggers, 0, sizeof(configs.triggers));
  hasCustomization = 0;
  p_appIdString = &appIdString;
  if ( appIdString._Myres >= 8 )
    p_appIdString = (std::wstring *)appIdString._Bx._Ptr;
  if ( InputGlobalToolHandler::IsStringEqualIgnoreCase(p_appIdString->_Bx._Buf, L"Global") )
    goto LABEL_29;
  Ptr = &appIdString;
  if ( appIdString._Myres >= 8 )
    Ptr = (std::wstring *)appIdString._Bx._Ptr;
  PerAppFromFallbackAppList = FindPerAppFromFallbackAppList(Ptr->_Bx._Buf, &hasCustomization, &configs);
  v11 = PerAppFromFallbackAppList;
  if ( PerAppFromFallbackAppList < 0 )
  {
    v23 = 1424;
    goto LABEL_49;
  }
  if ( !hasCustomization )
  {
LABEL_29:
    Windows::Data::Input::RadialControllerActions::operator=(&configs, &this->_settingsData.defaultActions);
    for ( i = configs.actions._Myfirst; ; ++i )
    {
      if ( i == configs.actions._Mylast )
        goto LABEL_31;
      if ( *i != -1 )
        break;
    }
    if ( i == configs.actions._Mylast )
    {
LABEL_31:
      memset(&__that, 0, 24);
      __that.defaultActionIndex = -1;
      __that.defaultActionId = -1;
      memset(&__that.triggers, 0, sizeof(__that.triggers));
      Windows::Data::Input::RadialControllerActions::operator=(&configs, &__that);
      Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&__that.triggers);
      std::vector<unsigned char>::_Tidy(&__that.actions);
      v20 = (InputDialCommon::InputDialMenuGlobalTool *)InputDialCommon::c_defaultGlobalTools;
      v21 = 4LL;
      do
      {
        _Val = *v20;
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(
          (std::vector<enum InputDialCommon::InputDialMenuGlobalTool> *)&configs,
          &_Val);
        ++v20;
        --v21;
      }
      while ( v21 );
      v22 = &appIdString;
      if ( appIdString._Myres >= 8 )
        v22 = (std::wstring *)appIdString._Bx._Ptr;
      PerAppFromFallbackAppList = UpdateActiveToolIndex(v22->_Bx._Buf, &this->_activeToolIdForApp, 1, &configs);
      v11 = PerAppFromFallbackAppList;
      if ( PerAppFromFallbackAppList >= 0 )
      {
        InputDial::InputDialTraceProvider::Info(
          "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          "na",
          0x5A9u,
          "_GetGlobalToolsFromSettingsWithDefault: fallback default to global.");
        goto LABEL_19;
      }
      v23 = 1447;
      goto LABEL_49;
    }
    v24 = &appIdString;
    if ( appIdString._Myres >= 8 )
      v24 = (std::wstring *)appIdString._Bx._Ptr;
    PerAppFromFallbackAppList = UpdateActiveToolIndex(v24->_Bx._Buf, &this->_activeToolIdForApp, 0, &configs);
    v11 = PerAppFromFallbackAppList;
    if ( PerAppFromFallbackAppList < 0 )
    {
      v23 = 1453;
      goto LABEL_49;
    }
    goto LABEL_19;
  }
  v12 = &appIdString;
  if ( appIdString._Myres >= 8 )
    v12 = (std::wstring *)appIdString._Bx._Ptr;
  PerAppFromFallbackAppList = UpdateActiveToolIndex(v12->_Bx._Buf, &this->_activeToolIdForApp, 0, &configs);
  v11 = PerAppFromFallbackAppList;
  if ( PerAppFromFallbackAppList < 0 )
  {
    v23 = 1429;
LABEL_49:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v23,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      PerAppFromFallbackAppList);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
    std::vector<unsigned char>::_Tidy(&configs.actions);
    if ( lock.m_ptr )
      ReleaseSRWLockShared(lock.m_ptr);
    goto LABEL_51;
  }
LABEL_19:
  Myfirst = configs.actions._Myfirst;
  v14 = configs.actions._Mylast - configs.actions._Myfirst;
  if ( v14 )
  {
    if ( *defaultActionId != 256 )
      *defaultActionId = configs.defaultActionId;
    v15 = 0;
    v16 = 0LL;
    do
    {
      if ( (unsigned int)Myfirst[v16] <= 0x200 )
      {
        _Val = Myfirst[v16];
        std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(actions, &_Val);
      }
      v16 = ++v15;
    }
    while ( v15 < v14 );
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      "na",
      0x5C6u,
      "_GetGlobalToolsFromSettingsWithDefault: defaultActionId=%d, actions.size()=%d",
      *defaultActionId,
      actions->_Mylast - actions->_Myfirst);
    wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&activity, v17);
    Windows::Data::Input::RadialControllerActionTriggers::~RadialControllerActionTriggers(&configs.triggers);
    std::vector<unsigned char>::_Tidy(&configs.actions);
    if ( lock.m_ptr )
      ReleaseSRWLockShared(lock.m_ptr);
    std::wstring::_Tidy(&appIdString, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      0x5B2u,
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp");
LABEL_53:
    std::wstring::_Tidy(&appIdString, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity(&activity);
    return (unsigned int)_Val;
  }
}
