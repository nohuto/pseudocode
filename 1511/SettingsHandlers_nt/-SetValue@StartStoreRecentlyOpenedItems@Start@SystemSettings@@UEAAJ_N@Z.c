/*
 * XREFs of ?SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z @ 0x180204940
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800C3C7C (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??$QueueTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_43844c7eebfe758da1776dfc7858e944_@@@Z @ 0x1802017C0 (--$QueueTask@V_lambda_43844c7eebfe758da1776dfc7858e944_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x180203758 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180204E20 (-StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     SHRegSetBOOLW @ 0x180216780 (SHRegSetBOOLW.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Start::StartStoreRecentlyOpenedItems::SetValue(
        SystemSettings::Start::StartStoreRecentlyOpenedItems *this,
        bool a2)
{
  int *Value; // rbx
  unsigned int v5; // ecx
  int v6; // eax
  __int64 v7; // rdx
  unsigned int v8; // esi
  wil::TraceLoggingProvider *v9; // rax
  StartSettingsTelemetry *v10; // rcx
  unsigned int v11; // edx
  __int64 v12; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  DWORD v15; // [rsp+78h] [rbp+10h] BYREF
  int TlsValue; // [rsp+80h] [rbp+18h] BYREF
  int *v17; // [rsp+88h] [rbp+20h]

  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v15 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v15 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v17 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v5 = 5 * *Value;
    if ( v5 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Cu,
        &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
        &asc_18032C910[479LL - v5],
        this);
  }
  v6 = SHRegSetBOOLW(
         -2147483647LL,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         L"Start_TrackDocs",
         a2);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( !a2 )
    {
      Windows::Internal::ComTaskPool::QueueTask<_lambda_43844c7eebfe758da1776dfc7858e944_>((__int64)retaddr, v7);
      ClearDestinationsForAllApps(257LL);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      394LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v6);
  }
  v9 = StartSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v9) )
  {
    StartSettingsTelemetry::Instance();
    StartSettingsTelemetry::StartStoreRecentlyOpenedItemsChanged_(v10, a2);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v11 = 5 * *Value;
    if ( v11 > 0x1E1 )
      v12 = 0LL;
    else
      v12 = 479LL - v11;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x1Du,
      &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
      &asc_18032C910[v12],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v8;
}
