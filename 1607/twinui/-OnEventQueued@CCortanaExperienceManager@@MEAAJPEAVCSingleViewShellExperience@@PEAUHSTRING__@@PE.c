/*
 * XREFs of ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800F7400
 * Callers:
 *     ?OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventArgs@Experience@Shell@Internal@Windows@@@Z @ 0x180111270 (-OnViewStateChanged@CSingleViewShellExperience@@AEAAJPEAUIShellExperienceViewStateChangedEventAr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180040AF4 (--1-$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@_ea_180040AF4.c)
 *     ?reset@?$shared_object@V?$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ @ 0x180040F38 (-reset@-$shared_object@V-$ActivityData@VCortanaProactiveLogging@@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ @ 0x18004C9CC (-DismissCortanaApp@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18004CD54 (-FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Interna.c)
 *     ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1800528EC (--$InvokeAll@PEAVCCortanaExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVCortanaE.c)
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180080A98 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?LockExclusive@?$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x1800BE238 (-LockExclusive@-$ActivityBase@VViewManagerInteropLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800D81E8 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?StartDeferredSuspensionTimer@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F492C (-StartDeferredSuspensionTimer@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?_OnWindowSizeChangeHandled@CCortanaExperienceManager@@AEAAJXZ @ 0x1800F4A00 (-_OnWindowSizeChangeHandled@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z @ 0x1800F4A54 (-_ShowBorder@CCortanaExperienceManager@@AEAAJPEAVCSingleViewShellExperience@@PEAUtagRECT@@@Z.c)
 *     ??$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA?AV01@$$QEAPEBG@Z @ 0x1800F8D54 (--$Start@PEBG@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@SA-AV01@$$QEAPEB.c)
 *     ?Stop@?$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800F8E14 (-Stop@-$ActivityBase@VCortanaProactiveLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType.c)
 *     ?StopActivity@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@MEAAXXZ @ 0x1800F8EE0 (-StopActivity@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@MEAAXXZ.c)
 *     ?CortanaExperienceManager_ShellSearchReadyEventSet@CortanaExperienceManager_OnEventQueued@CortanaProactiveTelemetry@@QEAAXXZ @ 0x1800F90BC (-CortanaExperienceManager_ShellSearchReadyEventSet@CortanaExperienceManager_OnEventQueued@Cortan.c)
 *     ?Instance@CortanaProactiveLogging@@KAPEAV1@XZ @ 0x1800F96C0 (-Instance@CortanaProactiveLogging@@KAPEAV1@XZ.c)
 *     ??8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z @ 0x1800FC8EC (--8Wrappers@WRL@Microsoft@@YA_NAEBQEAUHSTRING__@@AEBVHStringReference@012@@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _TlgCreateWsz @ 0x18010EE54 (_TlgCreateWsz.c)
 *     ?KeepAlive@CSingleViewShellExperience@@QEAAJXZ @ 0x1801124B4 (-KeepAlive@CSingleViewShellExperience@@QEAAJXZ.c)
 *     ?LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ @ 0x1801124FC (-LaunchCompleted@CSingleViewShellExperience@@QEAAXXZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x1801142B4 (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAE@Z1@Z @ 0x1801142E4 (--$_GetValue@E@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyV.c)
 *     ??$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__@@P8IPropertyValue@Foundation@3@EAAJPEAPEAU4@@Z1@Z @ 0x180114574 (--$_GetValue@PEAUHSTRING__@@@PropertySetHelper@ShellHelpers@Internal@Windows@@AEAAJPEAUHSTRING__.c)
 *     ?Instance@SingleViewExperienceLogging@@KAPEAV1@XZ @ 0x18012A520 (-Instance@SingleViewExperienceLogging@@KAPEAV1@XZ.c)
 *     _TlgKeywordOn @ 0x18012A8C4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180153694 (_TlgWrite.c)
 *     ?SetExistingEvent@@YAXPEBG@Z @ 0x180198350 (-SetExistingEvent@@YAXPEBG@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     free_0 @ 0x1801AB1C0 (free_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?SetStopResult@?$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VCAppManagerLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA_NJPEAJ@Z @ 0x180273868 (-SetStopResult@-$ActivityData@VCAppManagerLogging@@U_TlgReflectorTag_Param0IsProviderType@@@-$Ac.c)
 *     ??$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z @ 0x18028C7C8 (--$_TlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_TlgProvider_t@@PEBU_GUID@@@Z.c)
 */

// Hidden C++ exception states: #wind=30
__int64 __fastcall CCortanaExperienceManager::OnEventQueued(
        CCortanaExperienceManager *this,
        ExperienceManagerUtils **a2,
        HSTRING a3,
        struct IPropertyStore *a4)
{
  HSTRING v5; // rbx
  unsigned __int64 v8; // rax
  HRESULT v9; // eax
  HRESULT v10; // eax
  unsigned __int64 v11; // rax
  HRESULT v12; // eax
  HRESULT v13; // eax
  unsigned __int64 v14; // rax
  HRESULT v15; // eax
  HRESULT v16; // eax
  unsigned __int64 v17; // rax
  HRESULT v18; // eax
  HRESULT v19; // eax
  unsigned __int64 v20; // rax
  HRESULT v21; // eax
  HRESULT v22; // eax
  unsigned __int64 v23; // rax
  HRESULT v24; // eax
  HRESULT v25; // eax
  unsigned __int64 v26; // rax
  HRESULT v27; // eax
  HRESULT v28; // eax
  unsigned __int64 v29; // rax
  HRESULT v30; // eax
  HRESULT v31; // eax
  unsigned __int64 v32; // rax
  HRESULT v33; // eax
  HRESULT v34; // eax
  unsigned __int64 v35; // rax
  HRESULT v36; // eax
  HRESULT v37; // eax
  unsigned __int64 v38; // rax
  HRESULT v39; // eax
  HRESULT v40; // eax
  unsigned __int64 v41; // rax
  HRESULT v42; // eax
  HRESULT v43; // eax
  unsigned __int64 v44; // rax
  HRESULT v45; // eax
  __int64 v46; // r8
  struct IPropertyStore *v47; // rcx
  bool *v48; // rbx
  const struct _TlgProvider_t *v49; // rcx
  const struct _TlgProvider_t *v50; // rcx
  _TP_TIMER *v51; // rdi
  char v52; // di
  const struct _TlgProvider_t *v54; // rcx
  char v55; // al
  struct SingleViewExperienceLogging *v56; // rax
  const struct _TlgProvider_t *v57; // rbx
  DWORD LastError; // ebx
  const struct _TlgProvider_t *v59; // rcx
  int v60; // eax
  int v61; // eax
  wil::details::in1diag3 *v62; // rcx
  int v63; // eax
  int v64; // eax
  int v65; // eax
  CPropertyStoreHelper *v66; // rax
  __int64 v67; // r8
  const WCHAR *v68; // rax
  __int64 v69; // rax
  char v70; // al
  __int64 v71; // rbx
  Windows::Internal::ShellHelpers::PropertySetHelper *v72; // rax
  int v73; // eax
  HSTRING v74; // rdi
  int v75; // eax
  __int64 v76; // rdx
  int v77; // eax
  __int64 v78; // rdx
  void (__fastcall *v79)(CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *__hidden); // rax
  volatile signed __int32 *v80; // rdi
  struct CortanaProactiveLogging *v81; // rax
  UINT32 cData; // [rsp+20h] [rbp-E0h]
  char v83; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v84[3]; // [rsp+31h] [rbp-CFh] BYREF
  INT32 result; // [rsp+34h] [rbp-CCh] BYREF
  INT32 v86; // [rsp+38h] [rbp-C8h] BYREF
  INT32 v87; // [rsp+3Ch] [rbp-C4h] BYREF
  INT32 v88; // [rsp+40h] [rbp-C0h] BYREF
  INT32 v89; // [rsp+44h] [rbp-BCh] BYREF
  INT32 v90; // [rsp+48h] [rbp-B8h] BYREF
  INT32 v91; // [rsp+4Ch] [rbp-B4h] BYREF
  INT32 v92; // [rsp+50h] [rbp-B0h] BYREF
  INT32 v93; // [rsp+54h] [rbp-ACh] BYREF
  INT32 v94; // [rsp+58h] [rbp-A8h] BYREF
  INT32 v95; // [rsp+5Ch] [rbp-A4h] BYREF
  INT32 v96; // [rsp+60h] [rbp-A0h] BYREF
  __int64 v97; // [rsp+68h] [rbp-98h] BYREF
  int v98; // [rsp+70h] [rbp-90h] BYREF
  struct IPropertyStore *v99; // [rsp+78h] [rbp-88h] BYREF
  HSTRING v100; // [rsp+80h] [rbp-80h]
  HSTRING v101; // [rsp+88h] [rbp-78h] BYREF
  HSTRING v102; // [rsp+90h] [rbp-70h]
  PCWSTR StringRawBuffer; // [rsp+98h] [rbp-68h]
  CTaskWindow *v104; // [rsp+A0h] [rbp-60h] BYREF
  CTaskWindow *v105; // [rsp+A8h] [rbp-58h] BYREF
  PSRWLOCK SRWLock; // [rsp+B0h] [rbp-50h] BYREF
  int *v107; // [rsp+B8h] [rbp-48h]
  __int64 v108; // [rsp+C0h] [rbp-40h]
  HSTRING_HEADER hstringHeader; // [rsp+C8h] [rbp-38h] BYREF
  HSTRING string; // [rsp+E0h] [rbp-20h] BYREF
  HSTRING_HEADER v111; // [rsp+E8h] [rbp-18h] BYREF
  HSTRING string2; // [rsp+100h] [rbp+0h] BYREF
  HSTRING_HEADER v113; // [rsp+108h] [rbp+8h] BYREF
  HSTRING v114; // [rsp+120h] [rbp+20h] BYREF
  HSTRING_HEADER v115; // [rsp+128h] [rbp+28h] BYREF
  HSTRING v116; // [rsp+140h] [rbp+40h] BYREF
  HSTRING_HEADER v117; // [rsp+148h] [rbp+48h] BYREF
  HSTRING v118; // [rsp+160h] [rbp+60h] BYREF
  HSTRING_HEADER v119; // [rsp+168h] [rbp+68h] BYREF
  HSTRING v120; // [rsp+180h] [rbp+80h] BYREF
  HSTRING_HEADER v121; // [rsp+188h] [rbp+88h] BYREF
  HSTRING v122; // [rsp+1A0h] [rbp+A0h] BYREF
  HSTRING_HEADER v123; // [rsp+1A8h] [rbp+A8h] BYREF
  HSTRING v124; // [rsp+1C0h] [rbp+C0h] BYREF
  HSTRING_HEADER v125; // [rsp+1C8h] [rbp+C8h] BYREF
  HSTRING v126; // [rsp+1E0h] [rbp+E0h] BYREF
  HSTRING_HEADER v127; // [rsp+1E8h] [rbp+E8h] BYREF
  HSTRING v128; // [rsp+200h] [rbp+100h] BYREF
  HSTRING_HEADER v129; // [rsp+208h] [rbp+108h] BYREF
  HSTRING v130; // [rsp+220h] [rbp+120h] BYREF
  HSTRING_HEADER v131; // [rsp+228h] [rbp+128h] BYREF
  HSTRING v132; // [rsp+240h] [rbp+140h] BYREF
  HSTRING_HEADER v133; // [rsp+248h] [rbp+148h] BYREF
  HSTRING v134; // [rsp+260h] [rbp+160h] BYREF
  HSTRING_HEADER v135; // [rsp+268h] [rbp+168h] BYREF
  __int64 v136; // [rsp+280h] [rbp+180h]
  void **v137; // [rsp+290h] [rbp+190h] BYREF
  _BYTE v138[24]; // [rsp+298h] [rbp+198h] BYREF
  int v139; // [rsp+2B0h] [rbp+1B0h]
  _DWORD *v140; // [rsp+2C0h] [rbp+1C0h]
  int v141; // [rsp+2C8h] [rbp+1C8h] BYREF
  _BYTE v142[48]; // [rsp+2D0h] [rbp+1D0h] BYREF
  void *v143; // [rsp+300h] [rbp+200h]
  char v144; // [rsp+308h] [rbp+208h]
  void *Block; // [rsp+3A8h] [rbp+2A8h]
  __int64 v146; // [rsp+3B0h] [rbp+2B0h]
  volatile signed __int32 *v147; // [rsp+3C0h] [rbp+2C0h] BYREF
  _BYTE v148[24]; // [rsp+3D0h] [rbp+2D0h] BYREF
  __int64 v149; // [rsp+3E8h] [rbp+2E8h]
  _BYTE v150[24]; // [rsp+3F0h] [rbp+2F0h] BYREF
  __int64 v151; // [rsp+408h] [rbp+308h]
  _BYTE v152[24]; // [rsp+410h] [rbp+310h] BYREF
  __int64 v153; // [rsp+428h] [rbp+328h]
  _BYTE pData[32]; // [rsp+430h] [rbp+330h] BYREF
  char *v155; // [rsp+450h] [rbp+350h]
  __int64 v156; // [rsp+458h] [rbp+358h]
  _BYTE v157[32]; // [rsp+460h] [rbp+360h] BYREF
  _BYTE v158[16]; // [rsp+480h] [rbp+380h] BYREF
  _BYTE v159[32]; // [rsp+490h] [rbp+390h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v108 = -2LL;
  v5 = a3;
  v101 = a3;
  StringRawBuffer = WindowsGetStringRawBuffer(a3, 0LL);
  CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::Start<unsigned short const *>((CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)&v137);
  string = 0LL;
  v8 = -1LL;
  do
    ++v8;
  while ( aFocusnavigateu[v8] );
  if ( v8 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B277LL);
  }
  v9 = WindowsCreateStringReference((PCWSTR)L"FocusNavigateUp", v8, &hstringHeader, &string);
  if ( v9 < 0 )
  {
    RaiseException(v9, 1u, 0, 0LL);
    goto LABEL_124;
  }
  result = 0;
  v10 = WindowsCompareStringOrdinal(v5, string, &result);
  if ( v10 < 0 )
  {
LABEL_124:
    RaiseException(v10, 1u, 0, 0LL);
    JUMPOUT(0x18023B2A5LL);
  }
  string = 0LL;
  if ( !result )
  {
    CCortanaExperienceManager::FocusNavigate((__int64)this - 88, 0);
    goto LABEL_90;
  }
  string2 = 0LL;
  v11 = -1LL;
  do
    ++v11;
  while ( aFocusnavigated[v11] );
  if ( v11 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B2D3LL);
  }
  v12 = WindowsCreateStringReference((PCWSTR)L"FocusNavigateDown", v11, &v111, &string2);
  if ( v12 < 0 )
  {
    RaiseException(v12, 1u, 0, 0LL);
    goto LABEL_128;
  }
  v86 = 0;
  v13 = WindowsCompareStringOrdinal(v5, string2, &v86);
  if ( v13 < 0 )
  {
LABEL_128:
    RaiseException(v13, 1u, 0, 0LL);
    JUMPOUT(0x18023B301LL);
  }
  string2 = 0LL;
  if ( !v86 )
  {
    CCortanaExperienceManager::FocusNavigate((__int64)this - 88, 1u);
    goto LABEL_90;
  }
  v114 = 0LL;
  v14 = -1LL;
  do
    ++v14;
  while ( aFocusnavigaten[v14] );
  if ( v14 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B332LL);
  }
  v15 = WindowsCreateStringReference((PCWSTR)L"FocusNavigateNext", v14, &v113, &v114);
  if ( v15 < 0 )
  {
    RaiseException(v15, 1u, 0, 0LL);
    goto LABEL_132;
  }
  v87 = 0;
  v16 = WindowsCompareStringOrdinal(v5, v114, &v87);
  if ( v16 < 0 )
  {
LABEL_132:
    RaiseException(v16, 1u, 0, 0LL);
    goto LABEL_133;
  }
  v114 = 0LL;
  if ( !v87 )
  {
    CCortanaExperienceManager::FocusNavigate((__int64)this - 88, 2u);
    goto LABEL_90;
  }
  v116 = 0LL;
  v17 = -1LL;
  do
    ++v17;
  while ( aFocusnavigatep[v17] );
  if ( v17 > 0xFFFFFFFF )
  {
LABEL_133:
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B376LL);
  }
  v18 = WindowsCreateStringReference((PCWSTR)L"FocusNavigatePrev", v17, &v115, &v116);
  if ( v18 < 0 )
  {
    RaiseException(v18, 1u, 0, 0LL);
    goto LABEL_135;
  }
  v88 = 0;
  v19 = WindowsCompareStringOrdinal(v5, v116, &v88);
  if ( v19 < 0 )
  {
LABEL_135:
    RaiseException(v19, 1u, 0, 0LL);
    JUMPOUT(0x18023B3A4LL);
  }
  v116 = 0LL;
  if ( !v88 )
  {
    CCortanaExperienceManager::FocusNavigate((__int64)this - 88, 3u);
    goto LABEL_90;
  }
  v118 = 0LL;
  v20 = -1LL;
  do
    ++v20;
  while ( aDismiss[v20] );
  if ( v20 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B3D5LL);
  }
  v21 = WindowsCreateStringReference((PCWSTR)L"Dismiss", v20, &v117, &v118);
  if ( v21 < 0 )
  {
    RaiseException(v21, 1u, 0, 0LL);
    goto LABEL_139;
  }
  v89 = 0;
  v22 = WindowsCompareStringOrdinal(v5, v118, &v89);
  if ( v22 < 0 )
  {
LABEL_139:
    RaiseException(v22, 1u, 0, 0LL);
    goto LABEL_140;
  }
  v118 = 0LL;
  if ( !v89 )
  {
    v60 = CCortanaExperienceManager::DismissCortanaApp((CCortanaExperienceManager *)((char *)this - 88));
    LODWORD(v5) = v60;
    if ( v60 >= 0 )
      goto LABEL_90;
LABEL_140:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x4FC,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v60,
      cData);
    goto LABEL_91;
  }
  v120 = 0LL;
  v23 = -1LL;
  do
    ++v23;
  while ( aDismissstartan[v23] );
  if ( v23 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B43ALL);
  }
  v24 = WindowsCreateStringReference((PCWSTR)L"DismissStartAndCortana", v23, &v119, &v120);
  if ( v24 < 0 )
  {
    RaiseException(v24, 1u, 0, 0LL);
    goto LABEL_143;
  }
  v90 = 0;
  v25 = WindowsCompareStringOrdinal(v5, v120, &v90);
  if ( v25 < 0 )
  {
LABEL_143:
    RaiseException(v25, 1u, 0, 0LL);
    JUMPOUT(0x18023B468LL);
  }
  v120 = 0LL;
  if ( !v90 )
  {
    *((_BYTE *)this + 350) = 0;
    v65 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
            (_QWORD *)this + 22,
            (unsigned __int64)this - 88);
    LODWORD(v5) = v65;
    if ( v65 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x501,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v65,
        cData);
      goto LABEL_91;
    }
    goto LABEL_90;
  }
  v122 = 0LL;
  v26 = -1LL;
  do
    ++v26;
  while ( aChangeexplicit[v26] );
  if ( v26 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B4C8LL);
  }
  v27 = WindowsCreateStringReference((PCWSTR)L"ChangeExplicitDismissMode", v26, &v121, &v122);
  if ( v27 < 0 )
  {
    RaiseException(v27, 1u, 0, 0LL);
    goto LABEL_148;
  }
  v91 = 0;
  v28 = WindowsCompareStringOrdinal(v5, v122, &v91);
  if ( v28 < 0 )
  {
LABEL_148:
    RaiseException(v28, 1u, 0, 0LL);
    JUMPOUT(0x18023B4F6LL);
  }
  v122 = 0LL;
  if ( !v91 )
  {
    v5 = (HSTRING)Microsoft::WRL::Wrappers::HStringReference::HStringReference(v148, off_1806287D0);
    v66 = CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v104, a4);
    LODWORD(v5) = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(
                    v66,
                    *((_QWORD *)v5 + 3),
                    v67,
                    &v83);
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v104);
    v149 = 0LL;
    if ( (int)v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x506,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v5,
        cData);
      goto LABEL_91;
    }
    *((_BYTE *)this + 350) = v83;
    goto LABEL_90;
  }
  v124 = 0LL;
  v29 = -1LL;
  do
    ++v29;
  while ( aRequestapptran[v29] );
  if ( v29 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B590LL);
  }
  v30 = WindowsCreateStringReference((PCWSTR)L"RequestAppTransition", v29, &v123, &v124);
  if ( v30 < 0 )
  {
    RaiseException(v30, 1u, 0, 0LL);
    goto LABEL_154;
  }
  v92 = 0;
  v31 = WindowsCompareStringOrdinal(v5, v124, &v92);
  if ( v31 < 0 )
  {
LABEL_154:
    RaiseException(v31, 1u, 0, 0LL);
    goto LABEL_155;
  }
  v124 = 0LL;
  if ( !v92 )
  {
    *((_BYTE *)this + 348) = 1;
    v63 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
            (_QWORD *)this + 28,
            (unsigned __int64)this - 88);
    LODWORD(v5) = v63;
    if ( v63 >= 0 )
      goto LABEL_90;
LABEL_155:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x50D,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v63,
      cData);
    goto LABEL_91;
  }
  v126 = 0LL;
  v32 = -1LL;
  do
    ++v32;
  while ( aApptransitionc[v32] );
  if ( v32 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B5F5LL);
  }
  v33 = WindowsCreateStringReference((PCWSTR)L"AppTransitionCompleted", v32, &v125, &v126);
  if ( v33 < 0 )
  {
    RaiseException(v33, 1u, 0, 0LL);
    goto LABEL_158;
  }
  v93 = 0;
  v34 = WindowsCompareStringOrdinal(v5, v126, &v93);
  if ( v34 < 0 )
  {
LABEL_158:
    RaiseException(v34, 1u, 0, 0LL);
    goto LABEL_159;
  }
  v126 = 0LL;
  if ( !v93 )
  {
    *((_BYTE *)this + 348) = 0;
    v64 = Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::InvokeAll<CCortanaExperienceManager *,std::nullptr_t>(
            (_QWORD *)this + 31,
            (unsigned __int64)this - 88);
    LODWORD(v5) = v64;
    if ( v64 >= 0 )
      goto LABEL_90;
LABEL_159:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x512,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v64,
      cData);
    goto LABEL_91;
  }
  v128 = 0LL;
  v35 = -1LL;
  do
    ++v35;
  while ( aShowanimationc[v35] );
  if ( v35 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B65ALL);
  }
  v36 = WindowsCreateStringReference((PCWSTR)L"ShowAnimationComplete", v35, &v127, &v128);
  if ( v36 < 0 )
  {
    RaiseException(v36, 1u, 0, 0LL);
    goto LABEL_162;
  }
  v94 = 0;
  v37 = WindowsCompareStringOrdinal(v5, v128, &v94);
  if ( v37 < 0 )
  {
LABEL_162:
    RaiseException(v37, 1u, 0, 0LL);
    goto LABEL_163;
  }
  v128 = 0LL;
  if ( !v94 )
  {
    CCortanaExperienceManager::_ShowBorder((CCortanaExperienceManager *)((char *)this - 88), a2, 0LL);
    goto LABEL_90;
  }
  v130 = 0LL;
  v38 = -1LL;
  do
    ++v38;
  while ( aWindowsizechan[v38] );
  if ( v38 > 0xFFFFFFFF )
  {
LABEL_163:
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B69ELL);
  }
  v39 = WindowsCreateStringReference((PCWSTR)L"WindowSizeChangeHandled", v38, &v129, &v130);
  if ( v39 < 0 )
  {
    RaiseException(v39, 1u, 0, 0LL);
    goto LABEL_165;
  }
  v95 = 0;
  v40 = WindowsCompareStringOrdinal(v5, v130, &v95);
  if ( v40 < 0 )
  {
LABEL_165:
    RaiseException(v40, 1u, 0, 0LL);
    goto LABEL_166;
  }
  v130 = 0LL;
  if ( !v95 )
  {
    v61 = CCortanaExperienceManager::_OnWindowSizeChangeHandled((CCortanaExperienceManager *)((char *)this - 88));
    v62 = retaddr;
    if ( v61 >= 0 )
      goto LABEL_90;
LABEL_166:
    wil::details::in1diag3::_Log_Hr(
      v62,
      (void *)0x51A,
      (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
      (const char *)(unsigned int)v61,
      cData);
    goto LABEL_90;
  }
  v132 = 0LL;
  v41 = -1LL;
  do
    ++v41;
  while ( aSetsuspensionp[v41] );
  if ( v41 > 0xFFFFFFFF )
  {
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B6FCLL);
  }
  v42 = WindowsCreateStringReference((PCWSTR)L"SetSuspensionPolicy", v41, &v131, &v132);
  if ( v42 < 0 )
  {
    RaiseException(v42, 1u, 0, 0LL);
    goto LABEL_169;
  }
  v96 = 0;
  v43 = WindowsCompareStringOrdinal(v5, v132, &v96);
  if ( v43 < 0 )
  {
LABEL_169:
    RaiseException(v43, 1u, 0, 0LL);
    goto LABEL_170;
  }
  v132 = 0LL;
  if ( !v96 )
  {
    v134 = 0LL;
    v44 = -1LL;
    do
      ++v44;
    while ( aParamSuspensio[v44] );
    if ( v44 <= 0xFFFFFFFF )
    {
      v45 = WindowsCreateStringReference((PCWSTR)L"Param_SuspensionEnabled", v44, &v133, &v134);
      if ( v45 < 0 )
      {
        RaiseException(v45, 1u, 0, 0LL);
        JUMPOUT(0x18023B75BLL);
      }
      v99 = a4;
      if ( a4 )
        ((void (__fastcall *)(struct IPropertyStore *))a4->lpVtbl->AddRef)(a4);
      LODWORD(v5) = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<unsigned char>(&v99, v134, v46, v84);
      v47 = v99;
      if ( v99 )
      {
        v99 = 0LL;
        ((void (__fastcall *)(struct IPropertyStore *))v47->lpVtbl->Release)(v47);
      }
      v134 = 0LL;
      if ( (int)v5 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x51F,
          (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
          (const char *)(unsigned int)v5,
          cData);
        goto LABEL_91;
      }
      v48 = (bool *)this + 768;
      if ( *((_BYTE *)this + 768) != (v84[0] != 0) )
      {
        *v48 = v84[0] != 0;
        v49 = (const struct _TlgProvider_t *)*((_QWORD *)CortanaProactiveLogging::Instance() + 1);
        if ( *(_DWORD *)v49 > 5u && TlgKeywordOn(v49, 0x200000000000uLL) )
        {
          v155 = (char *)this + 768;
          v156 = 1LL;
          TlgWrite(v54, &unk_180685D0D, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
        }
        if ( *v48 )
        {
          if ( *((_DWORD *)this + 102) != 2 )
            CCortanaExperienceManager::StartDeferredSuspensionTimer((CCortanaExperienceManager *)((char *)this - 88));
        }
        else
        {
          v50 = (const struct _TlgProvider_t *)*((_QWORD *)CortanaProactiveLogging::Instance() + 1);
          if ( *(_DWORD *)v50 > 5u && TlgKeywordOn(v50, 0x200000000000uLL) )
            TlgWrite(v59, &unk_180685F4C, 0LL, 0LL, 2u, (EVENT_DATA_DESCRIPTOR *)v159);
          v51 = (_TP_TIMER *)*((_QWORD *)this + 104);
          if ( v51 )
          {
            LastError = GetLastError();
            wil::details::DestroyThreadPoolTimer<0>::Destroy(v51);
            SetLastError(LastError);
          }
          *((_QWORD *)this + 104) = 0LL;
          if ( *((_DWORD *)this + 102) != 2 )
            CSingleViewShellExperience::KeepAlive((CCortanaExperienceManager *)((char *)this + 360));
        }
      }
      goto LABEL_90;
    }
LABEL_170:
    RaiseException(0x80070216, 1u, 0, 0LL);
    JUMPOUT(0x18023B740LL);
  }
  v136 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v135, L"InitializationComplete", 0x17u, 0x16u);
  v55 = Microsoft::WRL::Wrappers::operator==(&v101, &v135);
  v136 = 0LL;
  if ( v55 )
  {
    CSingleViewShellExperience::LaunchCompleted((CCortanaExperienceManager *)((char *)this + 360));
    SetExistingEvent(L"ShellSearchReadyEvent");
    CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::CortanaExperienceManager_ShellSearchReadyEventSet((CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)&v137);
    v56 = SingleViewExperienceLogging::Instance();
    v57 = (const struct _TlgProvider_t *)*((_QWORD *)v56 + 1);
    if ( *(_DWORD *)v57 > 5u && TlgKeywordOn(*((TraceLoggingHProvider *)v56 + 1), 0x200000000000uLL) )
    {
      v68 = WindowsGetStringRawBuffer(*((HSTRING *)this + 47), 0LL);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v158, v68);
      TlgWrite(v57, &unk_180685ED1, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v157);
    }
    goto LABEL_90;
  }
  v69 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v152, off_1806287C8);
  v70 = Microsoft::WRL::Wrappers::operator==(&v101, v69);
  v153 = 0LL;
  if ( v70 )
  {
    v100 = 0LL;
    v71 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(v150, off_1806287C0);
    v72 = CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&v105, a4);
    v73 = Windows::Internal::ShellHelpers::PropertySetHelper::_GetValue<HSTRING__ *>(v72, *(HSTRING *)(v71 + 24));
    v74 = v102;
    if ( v73 < 0 )
      v74 = 0LL;
    v102 = v74;
    WindowsDeleteString(0LL);
    v100 = v74;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v105);
    v151 = 0LL;
    v97 = 0LL;
    v5 = (HSTRING)*((_QWORD *)this + 82);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v97);
    v75 = (*(__int64 (__fastcall **)(HSTRING, SID *, GUID *, __int64 *))(*(_QWORD *)v5 + 24LL))(
            v5,
            &SID_ImmersiveLauncher,
            &GUID_5ef7890f_319b_4259_8d0f_36e5ff0916ce,
            &v97);
    LODWORD(v5) = v75;
    if ( v75 < 0 )
    {
      v76 = 1361LL;
LABEL_180:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v76,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v75,
        cData);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v97);
      WindowsDeleteString(v74);
      v100 = 0LL;
      goto LABEL_91;
    }
    v75 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v97 + 32LL))(v97, v74);
    LODWORD(v5) = v75;
    if ( v75 < 0 )
    {
      v76 = 1362LL;
      goto LABEL_180;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v97);
    WindowsDeleteString(v74);
    v100 = 0LL;
  }
LABEL_90:
  wil::ActivityBase<CortanaProactiveLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)&v137);
  LODWORD(v5) = 0;
LABEL_91:
  v137 = &CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::`vftable';
  v52 = 1;
  if ( !v147 )
    goto LABEL_92;
  wil::ActivityBase<ViewManagerInteropLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    (__int64)&v137,
    &SRWLock);
  if ( !v147 || *v147 != 1 )
  {
    v52 = 0;
    wil::details::shared_object<wil::ActivityBase<CortanaProactiveLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v147);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v52 )
  {
LABEL_92:
    if ( *v140 == 1 )
    {
      v77 = v140[21];
      v98 = v77;
      v78 = 2147942974LL;
      if ( v77 < 0 )
        v78 = (unsigned int)v77;
      wil::ActivityBase<CAppManagerLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CAppManagerLogging,_TlgReflectorTag_Param0IsProviderType>::SetStopResult(
        v140,
        v78,
        &v98);
      v79 = (void (__fastcall *)(CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *__hidden))v137[1];
      if ( v79 == CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::StopActivity )
        CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued::StopActivity((CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)&v137);
      else
        v79((CortanaProactiveTelemetry::CortanaExperienceManager_OnEventQueued *)&v137);
    }
  }
  if ( v147 )
  {
    if ( _InterlockedExchangeAdd(v147, 0xFFFFFFFF) == 1 )
    {
      v80 = v147;
      v107 = (int *)v147;
      if ( v147 )
      {
        wil::ActivityBase<CortanaProactiveLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<CortanaProactiveLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)(v147 + 2));
        operator delete((void *)v80);
      }
    }
    v147 = 0LL;
  }
  v107 = &v141;
  if ( Block )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)Block, 0xFFFFFFFF) == 1 )
      free(Block);
    Block = 0LL;
    v146 = 0LL;
  }
  if ( v144 )
  {
    free_0(v143);
    v144 = 0;
  }
  v143 = 0LL;
  if ( v141 == 1 )
  {
    v141 = 2;
    v81 = CortanaProactiveLogging::Instance();
    _TlgWriteActivityAutoStop<0,5>(*((_QWORD *)v81 + 1), v142);
  }
  v141 = 3;
  if ( v139 )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)v138);
  return (unsigned int)v5;
}
