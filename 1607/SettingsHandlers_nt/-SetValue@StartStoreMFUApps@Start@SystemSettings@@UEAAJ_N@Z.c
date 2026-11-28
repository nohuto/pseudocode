/*
 * XREFs of ?SetValue@StartStoreMFUApps@Start@SystemSettings@@UEAAJ_N@Z @ 0x180239680
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x1800CA620 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1801A6A40 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801A6BAC (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x1802383B8 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?StartStoreMFUAppsChanged_@StartSettingsTelemetry@@QEBAX_N@Z @ 0x180239EE4 (-StartStoreMFUAppsChanged_@StartSettingsTelemetry@@QEBAX_N@Z.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x18023A8A0 (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 *     ?_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z @ 0x18023A9E8 (-_TrackPrograms@StartStoreMFUApps@Start@SystemSettings@@AEAAJ_N@Z.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1802DB584 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z @ 0x1802DD0D0 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@_N@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Start::StartStoreMFUApps::SetValue(
        SystemSettings::Start::StartStoreMFUApps *this,
        bool a2)
{
  SystemSettings::Start::StartStoreMFUApps *v4; // rcx
  _DWORD *Value; // rbx
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // edi
  struct ITileManager **v9; // r9
  int ViewModel; // eax
  __int64 v11; // r8
  int v12; // eax
  bool v13; // r9
  wil::TraceLoggingProvider *v14; // rax
  StartSettingsTelemetry *v15; // rcx
  unsigned int v16; // edx
  __int64 v17; // rsi
  unsigned int v19; // [rsp+30h] [rbp-D8h]
  __int64 v20; // [rsp+38h] [rbp-D0h] BYREF
  struct ITileViewInformation *v21; // [rsp+40h] [rbp-C8h] BYREF
  struct _GUID v22; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v23; // [rsp+58h] [rbp-B0h]
  _DWORD *v24; // [rsp+60h] [rbp-A8h]
  __int128 v25; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v26[176]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v23 = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  LODWORD(v20) = -1;
  if ( !Value )
  {
    Value = v22.Data4;
    *(_DWORD *)v22.Data4 = 0;
    LODWORD(v20) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v22.Data4);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v6 = 5 * *Value;
    if ( v6 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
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
        0x16u,
        &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
        &asc_1803BEF60[479LL - v6],
        this);
  }
  v7 = SystemSettings::Start::StartStoreMFUApps::_TrackPrograms(v4, a2);
  v8 = v7;
  if ( v7 >= 0 )
  {
    *(_QWORD *)&v22.Data1 = 0LL;
    v21 = 0LL;
    v25 = VIEW_STARTMENUFREQUENT;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
    ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v25, &v22, &v21, v9);
    v8 = ViewModel;
    if ( ViewModel >= 0 )
    {
      TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
        *(struct ITileViewInformation **)&v22.Data1);
      LOBYTE(v11) = !a2;
      v12 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v26, 5LL, v11);
      v8 = v12;
      if ( v12 >= 0 )
        v8 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
               (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
               v21,
               0LL,
               v13);
      else
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x14C,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
          (const char *)(unsigned int)v12);
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x148,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        (const char *)(unsigned int)ViewModel);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x143,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)v7);
  }
  v14 = StartSettingsTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v14) )
  {
    StartSettingsTelemetry::Instance();
    StartSettingsTelemetry::StartStoreMFUAppsChanged_(v15, a2);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v16 = 5 * *Value;
    if ( v16 > 0x1E1 )
      v17 = 0LL;
    else
      v17 = 479LL - v16;
    v19 = v8;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x17u,
      &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
      &asc_1803BEF60[v17],
      this,
      v19,
      v20);
  }
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v20);
  return v8;
}
