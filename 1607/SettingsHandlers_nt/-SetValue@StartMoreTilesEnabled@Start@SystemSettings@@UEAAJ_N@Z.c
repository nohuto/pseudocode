/*
 * XREFs of ?SetValue@StartMoreTilesEnabled@Start@SystemSettings@@UEAAJ_N@Z @ 0x180238E00
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     _TlgKeywordOn @ 0x18005D748 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18005D770 (_TlgWrite.c)
 *     ??$_Notify@V_lambda_059a7c504dfbe1477d157a1d122cd0fb_@@@?$CSingletonHelper@W4StartNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@AEAAXAEBV_lambda_059a7c504dfbe1477d157a1d122cd0fb_@@@Z @ 0x1801A6904 (--$_Notify@V_lambda_059a7c504dfbe1477d157a1d122cd0fb_@@@-$CSingletonHelper@W4StartNotification@P.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1801A6A40 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801A6BAC (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ @ 0x180226F40 (-Instance@WindowManagementLogging@@KAPEAV1@XZ.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x18023A8A0 (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 *     ?Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEnumerator@@_N@Z @ 0x1802DB584 (-Commit@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAUITileManager@@PEAUIVisualElementEn.c)
 *     ?SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z @ 0x1802DD0EC (-SetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@I@Z.c)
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
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  struct ITileViewInformation *v19; // [rsp+40h] [rbp-C8h] BYREF
  struct _GUID v20; // [rsp+48h] [rbp-C0h] BYREF
  __int128 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h]
  _DWORD *v23; // [rsp+70h] [rbp-98h]
  _BYTE v24[176]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v25[32]; // [rsp+128h] [rbp+20h] BYREF
  char *v26; // [rsp+148h] [rbp+40h]
  int v27; // [rsp+150h] [rbp+48h]
  int v28; // [rsp+154h] [rbp+4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+180h] [rbp+78h]
  char v30; // [rsp+190h] [rbp+88h] BYREF

  v30 = a2;
  v22 = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  HIDWORD(v18) = -1;
  if ( !Value )
  {
    Value = v20.Data4;
    *(_DWORD *)v20.Data4 = 0;
    HIDWORD(v18) = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v20.Data4);
  }
  v23 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x22u,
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
        0x22u,
        &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
        &asc_1803BEF60[479LL - v4],
        this);
  }
  *(_QWORD *)&v20.Data1 = 0LL;
  v19 = 0LL;
  v21 = VIEW_START;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v21, &v20, &v19, v5);
  v7 = ViewModel;
  if ( ViewModel < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2C9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)ViewModel);
  if ( v7 >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v24,
      *(struct ITileViewInformation **)&v20.Data1);
    if ( v30 )
      v8 = *((unsigned int *)this + 51);
    else
      v8 = *((unsigned int *)this + 50);
    v9 = TileDataLayerItemWrappers::TDLViewInfoHelper::SetProperty(v24, 6LL, v8);
    v7 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x2CE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
        (const char *)(unsigned int)v9);
    if ( v7 >= 0 )
    {
      v7 = TileDataLayerItemWrappers::TDLViewInfoHelper::Commit(
             (TileDataLayerItemWrappers::TDLViewInfoHelper *)v24,
             v19,
             0LL,
             v10);
      *(_QWORD *)&v21 = &v18;
      if ( v30 )
      {
        byte_180450208 = 1;
        LODWORD(v18) = 0;
      }
      else
      {
        byte_180450208 = 0;
        LODWORD(v18) = 1;
      }
      SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::StartNotification>::_Notify<_lambda_059a7c504dfbe1477d157a1d122cd0fb_>(
        v11,
        (unsigned int **)&v21);
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v24);
  }
  v12 = (const struct _TlgProvider_t *)*((_QWORD *)WindowManagementLogging::Instance() + 1);
  if ( *(_DWORD *)v12 > 5u && TlgKeywordOn(v12, 0x400000000000uLL) )
  {
    v26 = &v30;
    v27 = 1;
    v28 = 0;
    TlgWrite(v13, &unk_180383D27, 0LL, 0LL, 3u, (EVENT_DATA_DESCRIPTOR *)v25);
  }
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v14 = 5 * *Value;
    if ( v14 > 0x1E1 )
      v15 = 0LL;
    else
      v15 = 479LL - v14;
    LODWORD(pData) = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x23u,
      &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
      &asc_1803BEF60[v15],
      this,
      pData,
      v18);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v19);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>((DWORD *)&v18 + 1);
  return (unsigned int)v7;
}
