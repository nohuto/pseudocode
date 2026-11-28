/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCC10
 * Callers:
 *     ?GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z @ 0x18003AC40 (-GetViewModeAndIconSize@CDefView@@UEAAJPEAW4FOLDERVIEWMODE@@PEAH@Z.c)
 *     ?SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z @ 0x180078D9C (-SetWorkAreasWithDPI@CDesktopBrowser@@IEAAJPEAUHWND__@@IPEAUtagRECT@@@Z.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53___ @ 0x1800C6564 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_aae198e340d9b76099c0f09273a24a53__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3___ @ 0x1800C66AC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_db627b34d08756441365ddad67c396c3__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc___ @ 0x1800C6800 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_d68b70f9fcb412b6e564b17d1fedf5cc__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_c80367455b4a6ee4b90ef807b16de1bb___ @ 0x1800C6960 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_c80367455b4a6ee4b90ef807b16de1bb__.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x1800C6ABC (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C77A0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800C93A4 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x1800C9708 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x1800C9824 (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800C9D60 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     _lambda_b9040b4f860c89f38a76563269518c37_::operator() @ 0x180111C20 (_lambda_b9040b4f860c89f38a76563269518c37_--operator().c)
 *     ?SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z @ 0x1801C8710 (-SetViewModeAndIconSize@CDefView@@UEAAJW4FOLDERVIEWMODE@@H@Z.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1801D1E4C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801D40F4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39___ @ 0x1803AC3A8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_195ea4fe4cda66efb1b25aed7165de39__.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1803AF5D0 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18006D9C0 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x18006DCAC (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800CCE3C (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800D320C (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@wi.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2)
{
  __int64 v3; // rbx
  __int64 v4; // rax
  struct wil_details_RecordUsageResult *v5; // r9
  _BYTE v6[24]; // [rsp+50h] [rbp-9h] BYREF
  int v7; // [rsp+68h] [rbp+Fh] BYREF
  int v8; // [rsp+70h] [rbp+17h] BYREF
  __int16 v9; // [rsp+74h] [rbp+1Bh]
  _QWORD v10[2]; // [rsp+78h] [rbp+1Fh] BYREF
  int v11; // [rsp+88h] [rbp+2Fh]
  __int128 v12; // [rsp+90h] [rbp+37h] BYREF
  int v13; // [rsp+A0h] [rbp+47h]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetCachedFeatureEnabledState();
  LODWORD(v10[0]) = 7;
  v8 = 7;
  BYTE4(v10[0]) = 3;
  v9 = WORD2(v10[0]);
  v7 = a2;
  if ( a2 )
  {
    v3 = (unsigned int)wil_details_MapReportingKind(a2, 1);
    v4 = wil_details_RecordUsageInPropertyCache(
           v6,
           &`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data,
           v3);
    v12 = *(_OWORD *)v4;
    v13 = *(_DWORD *)(v4 + 16);
    if ( g_wil_details_recordFeatureUsage )
    {
      if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil::details::RecordFeatureUsageCallback )
        wil::details::RecordFeatureUsageCallback(
          (wil::details *)0x7E506B,
          (_FILETIME)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data,
          (union wil_details_FeaturePropertyCache *)&v12,
          v5);
      else
        g_wil_details_recordFeatureUsage(
          0x7E506Bu,
          (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data,
          (struct wil_details_RecordUsageResult *)&v12);
      if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0x20 )
      {
        v10[0] = 0LL;
        v11 = 0;
        v10[1] = (unsigned int)v3;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD *))g_wil_details_recordFeatureUsage)(8278123LL, 0LL, v10);
      }
    }
    if ( !v13 )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(
          0x7E506Bu,
          (const struct FEATURE_LOGGED_TRAITS *)&v8,
          0LL,
          1,
          (const enum wil_ReportingKind *)&v7,
          0LL,
          0,
          1uLL);
    }
  }
}
