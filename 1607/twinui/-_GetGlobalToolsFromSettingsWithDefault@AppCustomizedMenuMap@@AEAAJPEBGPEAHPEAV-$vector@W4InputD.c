/*
 * XREFs of ?_GetGlobalToolsFromSettingsWithDefault@AppCustomizedMenuMap@@AEAAJPEBGPEAHPEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@PEA_N@Z @ 0x1803CDDBC
 * Callers:
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEA_NPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x1803CDCA0 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180085854 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180085904 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockShared@Details@234@XZ @ 0x1800882E0 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockShared@Details@234@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18010FDCC (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ?Stop@?$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180188874 (-Stop@-$ActivityBase@VInputDialTelemetry@InputDial@@$00$0A@$04U_TlgReflectorTag_Param0IsProvider.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180278160 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802F6660 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??$Start@$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@SA?AV012@XZ @ 0x1803B6D84 (--$Start@$$V@InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@SA-AV012@XZ.c)
 *     ??0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z @ 0x1803C0134 (--0SRWSharedLock@@QEAA@AEAVsrwlock@wil@@@Z.c)
 *     ??1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ @ 0x1803C20F8 (--1InitializeGlobalToolsActivity@InputDialTelemetry@InputDial@@QEAA@XZ.c)
 *     ??1RadialControllerActions@Input@Data@Windows@@QEAA@XZ @ 0x1803C2198 (--1RadialControllerActions@Input@Data@Windows@@QEAA@XZ.c)
 *     ??1SRWSharedLock@@QEAA@XZ @ 0x1803C21F0 (--1SRWSharedLock@@QEAA@XZ.c)
 *     ??4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z @ 0x1803C2AA8 (--4RadialControllerActions@Input@Data@Windows@@QEAAAEAU0123@AEBU0123@@Z.c)
 *     ?FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1803C562C (-FindPerAppFromFallbackAppList@@YAJPEBGPEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?FindPerAppFromSettingsData@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActions@Input@Data@Windows@@@std@@@2@@std@@PEA_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1803C5728 (-FindPerAppFromSettingsData@@YAJPEBGAEBV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocato.c)
 *     ?HasSettingsChanged@@YA_NAEBURadialControllerActions@Input@Data@Windows@@@Z @ 0x1803C716C (-HasSettingsChanged@@YA_NAEBURadialControllerActions@Input@Data@Windows@@@Z.c)
 *     ?UpdateActiveToolIndex@@YAJPEBGAEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@_NPEAURadialControllerActions@Input@Data@Windows@@@Z @ 0x1803CC1FC (-UpdateActiveToolIndex@@YAJPEBGAEBV-$map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2.c)
 *     ?push_back@?$vector@HV?$allocator@H@std@@@std@@QEAAXAEBH@Z @ 0x1803D5498 (-push_back@-$vector@HV-$allocator@H@std@@@std@@QEAAXAEBH@Z.c)
 *     ?push_back@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAAX$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x1803D557C (-push_back@-$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V-$allocator@W4InputDialMenuGloba.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall AppCustomizedMenuMap::_GetGlobalToolsFromSettingsWithDefault(
        __int64 a1,
        unsigned __int64 a2,
        int *a3,
        _QWORD *a4,
        unsigned __int8 *a5)
{
  const char *v9; // r9
  unsigned int v10; // ebx
  const char *v11; // r9
  const WCHAR *v12; // rcx
  int PerAppFromSettingsData; // eax
  __int64 v14; // rdx
  const WCHAR *v15; // r8
  const WCHAR *v16; // rcx
  PCNZWCH *v17; // rcx
  int updated; // eax
  _DWORD *v19; // rbx
  __int64 v20; // r14
  PCNZWCH *v21; // rcx
  int v22; // eax
  const char *v23; // r9
  PCNZWCH *v24; // rcx
  int v25; // eax
  __int64 v27; // r14
  unsigned __int64 v28; // rbx
  unsigned int v29; // esi
  __int64 v30; // rax
  unsigned __int8 v31; // [rsp+40h] [rbp-2A8h] BYREF
  bool v32; // [rsp+41h] [rbp-2A7h] BYREF
  RTL_SRWLOCK *v33; // [rsp+48h] [rbp-2A0h] BYREF
  int pvParam; // [rsp+50h] [rbp-298h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp-290h] BYREF
  __int128 v36; // [rsp+60h] [rbp-288h] BYREF
  __int64 v37; // [rsp+70h] [rbp-278h]
  int v38; // [rsp+78h] [rbp-270h]
  int v39; // [rsp+7Ch] [rbp-26Ch]
  __int128 v40; // [rsp+80h] [rbp-268h]
  __int128 v41; // [rsp+90h] [rbp-258h]
  __int128 v42; // [rsp+A0h] [rbp-248h]
  __int128 v43; // [rsp+B0h] [rbp-238h]
  __int64 v44; // [rsp+C0h] [rbp-228h]
  __int64 v45; // [rsp+D0h] [rbp-218h]
  __int128 v46; // [rsp+D8h] [rbp-210h] BYREF
  __int64 v47; // [rsp+E8h] [rbp-200h]
  int v48; // [rsp+F0h] [rbp-1F8h]
  int v49; // [rsp+F4h] [rbp-1F4h]
  __int128 v50; // [rsp+F8h] [rbp-1F0h]
  __int128 v51; // [rsp+108h] [rbp-1E0h]
  __int128 v52; // [rsp+118h] [rbp-1D0h]
  __int128 v53; // [rsp+128h] [rbp-1C0h]
  __int64 v54; // [rsp+138h] [rbp-1B0h]
  PCNZWCH lpString1[3]; // [rsp+140h] [rbp-1A8h] BYREF
  unsigned __int64 v56; // [rsp+158h] [rbp-190h]
  _BYTE v57[320]; // [rsp+160h] [rbp-188h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v45 = -2LL;
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::Start<>((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v57);
  v56 = 7LL;
  lpString1[2] = 0LL;
  LOWORD(lpString1[0]) = 0;
  *a5 = 0;
  *a3 = -1;
  pvParam = 0;
  if ( !SystemParametersInfoW(0xAAu, 0, &pvParam, 0) )
    wil::details::in1diag3::_Log_GetLastError(
      retaddr,
      (void *)0x690,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v9);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    1682,
    "_GetGlobalToolsFromSettingsWithDefault: appId=%ws, isLock=%d",
    a2,
    pvParam);
  if ( !a2 )
  {
    v10 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x694,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)0x80070057LL);
LABEL_44:
    std::wstring::_Tidy(lpString1, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v57);
    return v10;
  }
  try
  {
    if ( pvParam )
      std::wstring::assign(lpString1, (unsigned __int64)L"Microsoft.LockApp_cw5n1h2txyewy!WindowsDefaultLockScreen");
    else
      std::wstring::assign(lpString1, a2);
  }
  catch ( ... )
  {
    LODWORD(v33) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x6A2,
                     (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
                     v11);
    std::wstring::_Tidy(lpString1, 1, 0LL);
    InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v57);
    return (unsigned int)v33;
  }
  Microsoft::WRL::Wrappers::SRWLock::LockShared((RTL_SRWLOCK *)(a1 + 64), &SRWLock);
  v36 = 0LL;
  v37 = 0LL;
  v38 = -1;
  v39 = -1;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0LL;
  v32 = 0;
  v31 = 0;
  if ( !pvParam )
  {
    v12 = (const WCHAR *)lpString1;
    if ( v56 >= 8 )
      v12 = lpString1[0];
    PerAppFromSettingsData = FindPerAppFromSettingsData(v12, (__int64 **)(a1 + 176), &v31, (__int64)&v36);
    v10 = PerAppFromSettingsData;
    if ( PerAppFromSettingsData < 0 )
    {
      v14 = 1711LL;
LABEL_13:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v14,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)PerAppFromSettingsData);
      goto LABEL_42;
    }
    if ( v31 && HasSettingsChanged((const struct Windows::Data::Input::RadialControllerActions *)&v36) )
    {
      *a5 = 1;
      goto LABEL_25;
    }
  }
  v15 = (const WCHAR *)lpString1;
  if ( v56 >= 8 )
    v15 = lpString1[0];
  if ( CompareStringW(0x7Fu, 1u, v15, -1, L"Global", -1) != 2 )
  {
    v16 = (const WCHAR *)lpString1;
    if ( v56 >= 8 )
      v16 = lpString1[0];
    PerAppFromSettingsData = FindPerAppFromFallbackAppList(
                               v16,
                               &v32,
                               (struct Windows::Data::Input::RadialControllerActions *)&v36);
    v10 = PerAppFromSettingsData;
    if ( PerAppFromSettingsData < 0 )
    {
      v14 = 1725LL;
      goto LABEL_13;
    }
    if ( v32 )
    {
LABEL_25:
      SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v33, (RTL_SRWLOCK *)(a1 + 264));
      v17 = lpString1;
      if ( v56 >= 8 )
        v17 = (PCNZWCH *)lpString1[0];
      updated = UpdateActiveToolIndex((unsigned __int64)v17, (__int64 **)(a1 + 272), 0, (__int64)&v36);
      v10 = updated;
      if ( updated < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x6C3,
          (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
          (const char *)(unsigned int)updated);
LABEL_41:
        SRWSharedLock::~SRWSharedLock(&v33);
LABEL_42:
        Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)&v36);
        if ( SRWLock )
          ReleaseSRWLockShared(SRWLock);
        goto LABEL_44;
      }
      goto LABEL_45;
    }
  }
  Windows::Data::Input::RadialControllerActions::operator=((__int64)&v36, a1 + 72);
  if ( HasSettingsChanged((const struct Windows::Data::Input::RadialControllerActions *)&v36) )
  {
    SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v33, (RTL_SRWLOCK *)(a1 + 264));
    v24 = lpString1;
    if ( v56 >= 8 )
      v24 = (PCNZWCH *)lpString1[0];
    v25 = UpdateActiveToolIndex((unsigned __int64)v24, (__int64 **)(a1 + 272), 0, (__int64)&v36);
    v10 = v25;
    if ( v25 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x6DF,
        (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
        (const char *)(unsigned int)v25);
      goto LABEL_41;
    }
LABEL_45:
    SRWSharedLock::~SRWSharedLock(&v33);
    goto LABEL_46;
  }
  v46 = 0LL;
  v47 = 0LL;
  v48 = -1;
  v49 = -1;
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  Windows::Data::Input::RadialControllerActions::operator=((__int64)&v36, (__int64)&v46);
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)&v46);
  v19 = &unk_180651CA0;
  v20 = 4LL;
  do
  {
    LODWORD(v33) = *v19;
    std::vector<int>::push_back(&v36, &v33);
    ++v19;
    --v20;
  }
  while ( v20 );
  SRWSharedLock::SRWSharedLock((SRWSharedLock *)&v33, (RTL_SRWLOCK *)(a1 + 264));
  v21 = lpString1;
  if ( v56 >= 8 )
    v21 = (PCNZWCH *)lpString1[0];
  v22 = UpdateActiveToolIndex((unsigned __int64)v21, (__int64 **)(a1 + 272), 1, (__int64)&v36);
  v10 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6D7,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      (const char *)(unsigned int)v22);
    goto LABEL_41;
  }
  SRWSharedLock::~SRWSharedLock(&v33);
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    1754,
    "_GetGlobalToolsFromSettingsWithDefault: fallback default to global.");
LABEL_46:
  v27 = v36;
  v28 = (__int64)(*((_QWORD *)&v36 + 1) - v36) >> 2;
  if ( !v28 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      1764LL,
      (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
      v23);
    __debugbreak();
  }
  *a3 = v39;
  v29 = 0;
  v30 = 0LL;
  do
  {
    if ( *(_DWORD *)(v27 + 4 * v30) <= 8u )
    {
      LODWORD(v33) = *(_DWORD *)(v27 + 4 * v30);
      std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::push_back(a4, &v33);
    }
    v30 = ++v29;
  }
  while ( v29 < v28 );
  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialcustomizedappstate.cpp",
    "na",
    1782,
    "_GetGlobalToolsFromSettingsWithDefault: defaultActionId=%d, isFromPerAppCustomization=%d, actions.size()=%d",
    *a3,
    *a5,
    (__int64)(a4[1] - *a4) >> 2);
  wil::ActivityBase<InputDial::InputDialTelemetry,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v57);
  Windows::Data::Input::RadialControllerActions::~RadialControllerActions((Windows::Data::Input::RadialControllerActions *)&v36);
  if ( SRWLock )
    ReleaseSRWLockShared(SRWLock);
  std::wstring::_Tidy(lpString1, 1, 0LL);
  InputDial::InputDialTelemetry::InitializeGlobalToolsActivity::~InitializeGlobalToolsActivity((InputDial::InputDialTelemetry::InitializeGlobalToolsActivity *)v57);
  return 0LL;
}
