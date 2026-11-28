/*
 * XREFs of ?SetValue@StartStoreRecentlyOpenedItems@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239950
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z @ 0x1800E6B9C (-SHRegSetBOOL@@YAJPEAUHKEY__@@PEBG1H@Z.c)
 *     ??$QueueTask@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_625155340111e3b867d78f6cd61644bf_@@@Z @ 0x180235BF8 (--$QueueTask@V_lambda_625155340111e3b867d78f6cd61644bf_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x1802383B8 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180239F78 (-StartStoreRecentlyOpenedItemsChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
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
        0x1Au,
        &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x1Au,
        &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
        &asc_1803BEF60[479LL - v5],
        this);
  }
  v6 = SHRegSetBOOL(
         HKEY_CURRENT_USER,
         L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
         (const WCHAR *)L"Start_TrackDocs",
         a2);
  v8 = v6;
  if ( v6 >= 0 )
  {
    if ( !a2 )
    {
      Windows::Internal::ComTaskPool::QueueTask<_lambda_625155340111e3b867d78f6cd61644bf_>((__int64)retaddr, v7);
      ClearDestinationsForAllApps(257LL);
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x19F,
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
      0x1Bu,
      &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
      &asc_1803BEF60[v12],
      this,
      v8,
      -2LL);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v15);
  return v8;
}
