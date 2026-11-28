/*
 * XREFs of ?SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z @ 0x180203D30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x180005840 (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     WPP_SF_sq @ 0x1800281EC (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18002825C (WPP_SF_sqd.c)
 *     _TlgKeywordOn @ 0x180063BB4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180063BDC (_TlgWrite.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180065720 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Notify@V_lambda_d8c75ab28cfbbd68201cf92dd501f2ca_@@@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_d8c75ab28cfbbd68201cf92dd501f2ca_@@@Z @ 0x18017AD0C (--$_Notify@V_lambda_d8c75ab28cfbbd68201cf92dd501f2ca_@@@-$CSingletonHelper@W4StartNotification@P.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x18017AE78 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18017B000 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Instance@StartSettingsTelemetry@@KAPEAV1@XZ @ 0x180203758 (-Instance@StartSettingsTelemetry@@KAPEAV1@XZ.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x18020520C (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x18026F7B4 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x180271504 (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::Start::StartMoreTilesEnabled::SetValue(
        SystemSettings::Start::StartMoreTilesEnabled *this,
        char a2)
{
  _DWORD *Value; // rbx
  unsigned int v4; // ecx
  struct ITileManager **v5; // r9
  int ViewModel; // eax
  int v7; // edi
  __int64 v8; // r8
  int v9; // eax
  bool v10; // r9
  RTL_SRWLOCK *v11; // rcx
  const struct _TlgProvider_t *v12; // rcx
  const struct _TlgProvider_t *v13; // rcx
  unsigned int v14; // edx
  __int64 v15; // rsi
  EVENT_DATA_DESCRIPTOR *pData[2]; // [rsp+30h] [rbp-D8h] BYREF
  int v18; // [rsp+40h] [rbp-C8h]
  int v19; // [rsp+44h] [rbp-C4h]
  int v20; // [rsp+48h] [rbp-C0h] BYREF
  DWORD v21; // [rsp+4Ch] [rbp-BCh] BYREF
  struct ITileViewInformation *v22; // [rsp+50h] [rbp-B8h] BYREF
  struct _GUID v23; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD *v24; // [rsp+68h] [rbp-A0h]
  __int64 v25; // [rsp+70h] [rbp-98h]
  _BYTE v26[176]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v27[32]; // [rsp+128h] [rbp+20h] BYREF
  char *v28; // [rsp+148h] [rbp+40h]
  int v29; // [rsp+150h] [rbp+48h]
  int v30; // [rsp+154h] [rbp+4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]
  char v32; // [rsp+190h] [rbp+88h] BYREF

  v32 = a2;
  v25 = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v21 = -1;
  if ( !Value )
  {
    Value = v23.Data4;
    *(_DWORD *)v23.Data4 = 0;
    v21 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v23.Data4);
  }
  v24 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x24u,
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
        0x24u,
        &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
        &asc_18032C910[479LL - v4],
        this);
  }
  *(_QWORD *)&v23.Data1 = 0LL;
  v22 = 0LL;
  pData[1] = (EVENT_DATA_DESCRIPTOR *)0x4DC24278C960BB62LL;
  v18 = -14384497;
  v19 = -792476561;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&pData[1], &v23, &v22, v5);
  v7 = ViewModel;
  if ( ViewModel < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      690LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)ViewModel);
  if ( v7 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
      *(struct ITileViewInformation **)&v23.Data1);
    if ( v32 )
      v8 = *((unsigned int *)this + 47);
    else
      v8 = *((unsigned int *)this + 46);
    v9 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v26, 4LL, v8);
    v7 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        695LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        (const char *)(unsigned int)v9);
    if ( v7 >= 0 )
    {
      v7 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
             (TileDataLayerItemWrappers::TDLViewInfoHelper *)v26,
             v22,
             0LL,
             v10);
      pData[1] = (EVENT_DATA_DESCRIPTOR *)&v20;
      if ( v32 )
      {
        byte_1803A4248 = 1;
        v20 = 0;
      }
      else
      {
        byte_1803A4248 = 0;
        v20 = 1;
      }
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::_Notify<_lambda_d8c75ab28cfbbd68201cf92dd501f2ca_>(
        v11,
        (unsigned int **)&pData[1]);
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v26);
  }
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)StartSettingsTelemetry::Instance() + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 0x400000000000uLL) )
  {
    v28 = &v32;
    v29 = 1;
    v30 = 0;
    TlgWrite(v13, &unk_1802C70E7, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v27);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(pData[0]) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x25u,
      &WPP_f005059881493e06b41df7a9627750f0_Traceguids,
      &asc_18032C910[v15],
      this,
      pData[0],
      pData[1]);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v23);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v21);
  return (unsigned int)v7;
}
