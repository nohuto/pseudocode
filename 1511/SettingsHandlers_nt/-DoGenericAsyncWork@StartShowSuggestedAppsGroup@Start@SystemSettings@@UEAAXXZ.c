/*
 * XREFs of ?DoGenericAsyncWork@StartShowSuggestedAppsGroup@Start@SystemSettings@@UEAAXXZ @ 0x180202580
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEAUIAsyncAction@Foundation@Windows@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1800E70B0 (--$WaitForCompletion@UIAsyncActionCompletedHandler@Foundation@Windows@@UIAsyncAction@23@@@YAJPEA.c)
 *     ?SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z @ 0x1800E7B90 (-SetBoolSetting@ContentDeliveryManagerSettings@CreativeFramework@@YAJPEBG0_N@Z.c)
 *     ??$ActivateInstance@UIProcessStartMenuEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIProcessStartMenuEvent@ContentManagement@@@Z @ 0x180200C24 (--$ActivateInstance@UIProcessStartMenuEvent@ContentManagement@@@Foundation@Windows@@YAJPEAUHSTRI.c)
 *     ??1TileHelper@CreativeFramework@@QEAA@XZ @ 0x180201B44 (--1TileHelper@CreativeFramework@@QEAA@XZ.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x180203758 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartShowSuggestedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180204C64 (-StartShowSuggestedAppsGroupChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ @ 0x180273BF0 (-DeleteAllTilesInView@SuggestedItemTileHelper@CreativeFramework@@UEAAXXZ.c)
 *     ?MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA?AV12@XZ @ 0x180274320 (-MakeAndInitialize@SuggestedItemTileHelper@CreativeFramework@@SA-AV12@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall SystemSettings::Start::StartShowSuggestedAppsGroup::DoGenericAsyncWork(
        SystemSettings::Start::StartShowSuggestedAppsGroup *this)
{
  SystemSettings::Start::StartShowSuggestedAppsGroup *v1; // rbx
  CreativeFramework::ContentDeliveryManagerSettings *v2; // rcx
  int *Value; // rsi
  const unsigned __int16 *v4; // r8
  unsigned int v5; // ecx
  char v6; // r12
  int v7; // eax
  __int64 v8; // rbx
  int started; // eax
  __int64 v10; // rdi
  __int64 v11; // rdx
  int v12; // eax
  __int64 v13; // r8
  wil::details::in1diag3 *v14; // rcx
  __int64 v15; // rdx
  int v16; // ebx
  wil *v17; // rcx
  wil::TraceLoggingProvider *v18; // rax
  StartSettingsTelemetry *v19; // rcx
  unsigned int v20; // edx
  DWORD v21; // [rsp+34h] [rbp-94h] BYREF
  SystemSettings::Start::StartShowSuggestedAppsGroup *v22; // [rsp+38h] [rbp-90h]
  __int64 v23; // [rsp+40h] [rbp-88h] BYREF
  __int64 v24; // [rsp+48h] [rbp-80h] BYREF
  int TlsValue; // [rsp+50h] [rbp-78h] BYREF
  int *p_TlsValue; // [rsp+58h] [rbp-70h]
  SystemSettings::Start::StartShowSuggestedAppsGroup *v27; // [rsp+60h] [rbp-68h]
  __int64 v28; // [rsp+68h] [rbp-60h]
  int *v29; // [rsp+70h] [rbp-58h]
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp-50h] BYREF
  __int64 v31; // [rsp+90h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v28 = -2LL;
  v1 = this;
  v22 = this;
  v27 = this;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  p_TlsValue = Value;
  v21 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    p_TlsValue = &TlsValue;
    TlsValue = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v29 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
        &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
        &asc_18032C910[479LL - v5],
        v1);
  }
  v6 = *((_BYTE *)v1 + 184);
  LOBYTE(v4) = v6;
  v7 = CreativeFramework::ContentDeliveryManagerSettings::SetBoolSetting(
         v2,
         (const WCHAR *)L"SystemPaneSuggestionsEnabled",
         v4);
  if ( v7 >= 0 )
  {
    v24 = 0LL;
    v31 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"ContentManagement.ContentManagementService",
      0x2Bu,
      0x2Au);
    v8 = v31;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
    started = Windows::Foundation::ActivateInstance<ContentManagement::IProcessStartMenuEvent>(v8, &v24);
    v31 = 0LL;
    if ( started < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        190LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        (const char *)(unsigned int)started);
LABEL_24:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
      v1 = v22;
      goto LABEL_25;
    }
    v23 = 0LL;
    v10 = v24;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    LOBYTE(v11) = v6;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v10 + 48LL))(v10, v11, &v23);
    v14 = retaddr;
    if ( v12 >= 0 )
    {
      v12 = WaitForCompletion<Windows::Foundation::IAsyncActionCompletedHandler,Windows::Foundation::IAsyncAction>(
              v23,
              0xFFFFFFFF,
              v13);
      v16 = v12;
      v14 = retaddr;
      if ( v12 >= 0 )
      {
        if ( !v6 )
        {
          try
          {
            CreativeFramework::SuggestedItemTileHelper::MakeAndInitialize(&hstringHeader);
            CreativeFramework::SuggestedItemTileHelper::DeleteAllTilesInView((CreativeFramework::SuggestedItemTileHelper *)&hstringHeader);
            CreativeFramework::TileHelper::~TileHelper((CreativeFramework::TileHelper *)&hstringHeader);
          }
          catch ( ... )
          {
            LODWORD(v22) = wil::ResultFromCaughtException(v17);
            Value = p_TlsValue;
            v16 = (int)v22;
            v22 = v27;
          }
        }
        if ( v16 >= 0 )
        {
          v18 = StartSettingsTelemetry::Instance();
          if ( wil::TraceLoggingProvider::IsEnabled_(v18) )
          {
            StartSettingsTelemetry::Instance();
            StartSettingsTelemetry::StartShowSuggestedAppsGroupChanged_(v19, v6);
          }
        }
        goto LABEL_23;
      }
      v15 = 197LL;
    }
    else
    {
      v15 = 194LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v14,
      v15,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v12);
LABEL_23:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_24;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    186LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
    (const char *)(unsigned int)v7);
LABEL_25:
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v20 = 5 * *Value;
    if ( v20 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        v1);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x11u,
        &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
        &asc_18032C910[479LL - v20],
        v1);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
}
