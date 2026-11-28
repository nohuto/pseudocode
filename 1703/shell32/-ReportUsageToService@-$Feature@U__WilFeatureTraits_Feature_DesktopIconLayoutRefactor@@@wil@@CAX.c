/*
 * XREFs of ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x1800CCD24
 * Callers:
 *     ?_SelectDelaySelectedItems@CDefView@@AEAAXH@Z @ 0x18003A470 (-_SelectDelaySelectedItems@CDefView@@AEAAXH@Z.c)
 *     ?UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z @ 0x180078A8C (-UpdateViewSize@CDesktopBrowser@@IEAAJ_NPEAUHWND__@@@Z.c)
 *     ?__private_IsEnabledPreCheck@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SA_NW4ReportingKind@2@@Z @ 0x1800C3F88 (-__private_IsEnabledPreCheck@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@w.c)
 *     ?CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1800C77A0 (-CreateControl@CListViewHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 *     ?SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z @ 0x1800C8060 (-SetItemPosition@CListViewHost@@UEAAJHUtagPOINT@@@Z.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800CA990 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x1800CB100 (-OnSettingsLoad@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ @ 0x1800CB840 (-ForceSnapToGridIfEnabled@CListViewHost@@AEAAXXZ.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBCA0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800CBDC0 (-PrepareForBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800CBE70 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x1800CC8F0 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?ReportUsage@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SAXW4ReportingKind@2@_K@Z @ 0x1800CE608 (-ReportUsage@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@SAXW4Reporti.c)
 *     ?SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z @ 0x1801C7920 (-SelectAndPositionItems@CDefView@@UEAAJIPEBQEFBU_ITEMID_CHILD@@PEAUtagPOINT@@K@Z.c)
 *     ?_SameViewMoveIcons@CDefView@@AEAAXXZ @ 0x1801D40F4 (-_SameViewMoveIcons@CDefView@@AEAAXXZ.c)
 *     ?OnDPIChanged@CListViewHost@@AEAAXXZ @ 0x1803AF094 (-OnDPIChanged@CListViewHost@@AEAAXXZ.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1803B25F4 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 * Callees:
 *     ?RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_details_RecordUsageResult@@@Z @ 0x18006D9C0 (-RecordFeatureUsageCallback@details@wil@@YAXIPEATwil_details_FeaturePropertyCache@@PEAUwil_detai.c)
 *     ?wil_details_MapReportingKind@@YA?AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z @ 0x18006DCAC (-wil_details_MapReportingKind@@YA-AW4wil_details_ServiceReportingKind@@W4wil_ReportingKind@@H@Z.c)
 *     ?wil_details_RecordUsageInPropertyCache@@YA?AUwil_details_RecordUsageResult@@PEATwil_details_FeaturePropertyCache@@W4wil_details_ServiceReportingKind@@II@Z @ 0x1800CCE3C (-wil_details_RecordUsageInPropertyCache@@YA-AUwil_details_RecordUsageResult@@PEATwil_details_Fea.c)
 *     ?GetCachedFeatureEnabledState@?$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@wil@@CA?AW4wil_details_CachedFeatureEnabledState@@_N@Z @ 0x1800D32BC (-GetCachedFeatureEnabledState@-$Feature@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsageToService(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int64 a3)
{
  __int64 v5; // rbx
  __int64 v6; // rax
  struct wil_details_RecordUsageResult *v7; // r9
  _BYTE v8[24]; // [rsp+50h] [rbp-19h] BYREF
  int v9; // [rsp+68h] [rbp-1h] BYREF
  int v10; // [rsp+70h] [rbp+7h] BYREF
  __int16 v11; // [rsp+74h] [rbp+Bh]
  _QWORD v12[2]; // [rsp+78h] [rbp+Fh] BYREF
  int v13; // [rsp+88h] [rbp+1Fh]
  __int128 v14; // [rsp+90h] [rbp+27h] BYREF
  int v15; // [rsp+A0h] [rbp+37h]

  if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0 )
    wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetCachedFeatureEnabledState();
  LODWORD(v12[0]) = 9;
  v10 = 9;
  BYTE4(v12[0]) = 3;
  v11 = WORD2(v12[0]);
  v9 = a2;
  if ( a2 )
  {
    v5 = (unsigned int)wil_details_MapReportingKind(a2, 1);
    v6 = wil_details_RecordUsageInPropertyCache(
           v8,
           &`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetFeaturePropertyCache'::`2'::data,
           v5);
    v14 = *(_OWORD *)v6;
    v15 = *(_DWORD *)(v6 + 16);
    if ( g_wil_details_recordFeatureUsage )
    {
      if ( (char *)g_wil_details_recordFeatureUsage == (char *)wil::details::RecordFeatureUsageCallback )
        wil::details::RecordFeatureUsageCallback(
          (wil::details *)0x31C5E6,
          (_FILETIME)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetFeaturePropertyCache'::`2'::data,
          (union wil_details_FeaturePropertyCache *)&v14,
          v7);
      else
        g_wil_details_recordFeatureUsage(
          0x31C5E6u,
          (union wil_details_FeaturePropertyCache *)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetFeaturePropertyCache'::`2'::data,
          (struct wil_details_RecordUsageResult *)&v14);
      if ( (`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetFeaturePropertyCache'::`2'::data & 0x30) == 0x20 )
      {
        v12[0] = 0LL;
        v13 = 0;
        v12[1] = (unsigned int)v5;
        ((void (__fastcall *)(__int64, _QWORD, _QWORD *))g_wil_details_recordFeatureUsage)(3261926LL, 0LL, v12);
      }
    }
    if ( !v15 )
    {
      if ( g_wil_details_pfnFeatureLoggingHook )
        g_wil_details_pfnFeatureLoggingHook(
          0x31C5E6u,
          (const struct FEATURE_LOGGED_TRAITS *)&v10,
          0LL,
          1,
          (const enum wil_ReportingKind *)&v9,
          0LL,
          0,
          a3);
    }
  }
}
