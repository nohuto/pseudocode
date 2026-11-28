/*
 * XREFs of ?GetValue@StartShowRecentlyAddedAppsGroup@Start@SystemSettings@@UEAA_NXZ @ 0x180237A80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005CD08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x1801A6A40 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1801A6BAC (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x18023A8A0 (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z @ 0x1802DC0DC (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewBoolProperty@2@PEA_N@Z.c)
 */

// Hidden C++ exception states: #wind=4
bool __fastcall SystemSettings::Start::StartShowRecentlyAddedAppsGroup::GetValue(
        SystemSettings::Start::StartShowRecentlyAddedAppsGroup *this)
{
  _DWORD *Value; // rbx
  unsigned int v3; // ecx
  struct ITileManager **v4; // r9
  int ViewModel; // eax
  bool v6; // zf
  bool v7; // si
  unsigned int v8; // edx
  __int64 v9; // rdi
  BOOL v11; // [rsp+30h] [rbp-D8h]
  char v12; // [rsp+38h] [rbp-D0h] BYREF
  DWORD v13; // [rsp+3Ch] [rbp-CCh] BYREF
  struct _GUID v14; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+50h] [rbp-B8h]
  _DWORD *v16; // [rsp+58h] [rbp-B0h]
  _QWORD v17[3]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v18[176]; // [rsp+78h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v15 = -2LL;
  Value = TlsGetValue(__g_tracingTlsSlot);
  v13 = -1;
  if ( !Value )
  {
    Value = v14.Data4;
    *(_DWORD *)v14.Data4 = 0;
    v13 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, v14.Data4);
  }
  v16 = Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v3 = 5 * *Value;
    if ( v3 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x10u,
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
        0x10u,
        &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
        &asc_1803BEF60[479LL - v3],
        this);
  }
  v12 = 0;
  *(_QWORD *)&v14.Data1 = 0LL;
  *(_OWORD *)&v17[1] = VIEW_STARTMENURECENT;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)&v17[1], &v14, 0LL, v4);
  if ( ViewModel >= 0 )
  {
    TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
      (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
      *(struct ITileViewInformation **)&v14.Data1);
    if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v18, 5LL, &v12) < 0
      || (v6 = v12 == 0, v12 = 1, v6) )
    {
      v12 = 0;
    }
    TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v18);
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x10B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)ViewModel);
  }
  v7 = v12 == 0;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v8 = 5 * *Value;
    if ( v8 > 0x1E1 )
      v9 = 0LL;
    else
      v9 = 479LL - v8;
    v11 = v7;
    WPP_SF_sqd(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      0x11u,
      &WPP_256688ac168e3a160698b75ab5f3ba52_Traceguids,
      &asc_1803BEF60[v9],
      this,
      v11);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v13);
  return v7;
}
