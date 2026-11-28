/*
 * XREFs of ?s_CreateMTVManager@CMultitaskingViewServiceProvider@@CAJPEAUINIT_THREAD_DATA@1@@Z @ 0x1801730A0
 * Callers:
 *     ?s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z @ 0x180172F10 (-s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x180068918 (-InternalRelease@-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsof.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800C0424 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     ?ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z @ 0x1800D7F48 (-ReportUsageToService@details@wil@@YAXIAEATFeaturePropertyCache@12@_NW4ReportingKind@2@_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ @ 0x1801392CC (-InternalRelease@-$ComPtr@UIMultitaskingViewGestureState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ @ 0x18013B68C (-InternalRelease@-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ @ 0x18014B484 (-InternalRelease@-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ @ 0x18014CF70 (-InternalRelease@-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIApplicationViewSwitcher@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUITabletModeController@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@PEAUIImmersiveSettingsCache@@PEAUITabletModeViewManager@@PEAUIShellTargetingContractManager@@PEAUISnapServiceProvider@@AEBU_GUID@@PEAPEAX@Z @ 0x1801734DC (-CMultitaskingViewManager_CreateInstance@@YAJPEAUIMultitaskingViewServiceProvider@@PEAUIApplicat.c)
 *     ?InternalRelease@?$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18019D184 (-InternalRelease@-$ComPtr@UIMultitaskingViewManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::s_CreateMTVManager(SizeConversionViewInfo **this)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  __int64 v8; // r8
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  int v14; // eax
  int v15; // eax
  int v16; // eax
  int v17; // eax
  int v18; // eax
  int v19; // eax
  __int64 v21; // rdx
  const struct _GUID *v22; // [rsp+78h] [rbp-41h]
  struct ITabletModeViewManager *v23; // [rsp+90h] [rbp-29h] BYREF
  struct IImmersiveSettingsCache *v24; // [rsp+98h] [rbp-21h] BYREF
  struct IMultitaskingViewGestureState *v25; // [rsp+A0h] [rbp-19h] BYREF
  struct IMultitaskingViewVisibilityServiceInternal *v26; // [rsp+A8h] [rbp-11h] BYREF
  struct IImmersiveAppCrusher *v27; // [rsp+B0h] [rbp-9h] BYREF
  struct IVirtualDesktopNotificationService *v28; // [rsp+B8h] [rbp-1h] BYREF
  struct ITabletModeController *v29; // [rsp+C0h] [rbp+7h] BYREF
  struct IVirtualDesktopPinnedApps *v30; // [rsp+C8h] [rbp+Fh] BYREF
  struct IVirtualDesktopManagerInternal *v31; // [rsp+D0h] [rbp+17h] BYREF
  struct IApplicationViewSwitcher *v32; // [rsp+D8h] [rbp+1Fh] BYREF
  struct IApplicationViewVisibilityDebouncedNotificationService *v33; // [rsp+E0h] [rbp+27h] BYREF
  struct IApplicationViewCollection *v34[5]; // [rsp+E8h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  struct IMultitaskingViewServiceProvider *v36; // [rsp+120h] [rbp+67h] BYREF
  void *v37; // [rsp+128h] [rbp+6Fh] BYREF
  struct ISnapServiceProvider *v38; // [rsp+130h] [rbp+77h] BYREF
  struct IShellTargetingContractManager *v39; // [rsp+138h] [rbp+7Fh] BYREF

  v36 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v36);
  v2 = CMarshaledInterface::_Unmarshal(this, &GUID_90adbab9_cdb8_43dd_8daa_ba1180be5215, (void **)&v36, 0);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B5,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_33;
  }
  v34[0] = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)v34);
  v4 = CMarshaledInterface::_Unmarshal(this + 1, &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc, (void **)v34, 0);
  v3 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B7,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v4);
    goto LABEL_32;
  }
  v33 = 0LL;
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease((__int64 *)&v33);
  v5 = CMarshaledInterface::_Unmarshal(this + 2, &GUID_af6eec2f_c097_4f4a_b536_3cb918550cb3, (void **)&v33, 0);
  v3 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B9,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_31;
  }
  v32 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
  v6 = CMarshaledInterface::_Unmarshal(this + 3, &GUID_e0fe7384_5482_4659_ab2c_4ff038948779, (void **)&v32, 0);
  v3 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BB,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_30;
  }
  v31 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((__int64 *)&v31);
  v7 = CMarshaledInterface::_Unmarshal(this + 4, &GUID_f31574d6_b682_4cdc_bd56_1827860abec6, (void **)&v31, 0);
  v3 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BD,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_29;
  }
  v30 = 0LL;
  LOBYTE(v8) = 1;
  wil::details::ReportUsageToService(
    5382719LL,
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_PinWindowsToAllVirtualDesktops>::GetFeaturePropertyCache'::`2'::data,
    v8,
    3);
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::InternalRelease((__int64 *)&v30);
  v9 = CMarshaledInterface::_Unmarshal(this + 5, &GUID_4ce81583_1e4c_4632_a621_07a53543148f, (void **)&v30, 0);
  v3 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C2,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_28;
  }
  v29 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
  v10 = CMarshaledInterface::_Unmarshal(this + 6, &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a, (void **)&v29, 0);
  v3 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C6,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_27;
  }
  v28 = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((__int64 *)&v28);
  v11 = CMarshaledInterface::_Unmarshal(this + 7, &GUID_0cd45e71_d927_4f15_8b0a_8fef525337bf, (void **)&v28, 0);
  v3 = v11;
  if ( v11 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C8,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v11);
    goto LABEL_26;
  }
  v27 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
  v12 = CMarshaledInterface::_Unmarshal(this + 8, &GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883, (void **)&v27, 0);
  v3 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CA,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_25;
  }
  v26 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
  v13 = CMarshaledInterface::_Unmarshal(this + 9, &GUID_88fdfa26_b92e_4138_aec4_368a54458503, (void **)&v26, 0);
  v3 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CC,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_24;
  }
  v25 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease((__int64 *)&v25);
  v14 = CMarshaledInterface::_Unmarshal(this + 10, &GUID_ddc50c84_64c9_4fa3_9109_d8e7645b7ebc, (void **)&v25, 0);
  v3 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1CE,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_23;
  }
  v24 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
  v15 = CMarshaledInterface::_Unmarshal(this + 11, &GUID_4214f6fa_eb36_4e2f_9ca2_23fdc1832df7, (void **)&v24, 0);
  v3 = v15;
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D0,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v15);
    goto LABEL_22;
  }
  v23 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
  v16 = CMarshaledInterface::_Unmarshal(this + 12, &GUID_373e56cf_0a1b_4b4a_a1a4_a46b25ffd7e3, (void **)&v23, 0);
  v3 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D2,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_21;
  }
  v39 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v39);
  v17 = CMarshaledInterface::_Unmarshal(this + 13, &GUID_c59a546b_412b_40f3_b151_9b3202e2835f, (void **)&v39, 0);
  v3 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D4,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_20;
  }
  v38 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
  v18 = CMarshaledInterface::_Unmarshal(this + 14, &GUID_fff59320_db70_4865_8fed_8b502d692f12, (void **)&v38, 0);
  v3 = v18;
  if ( v18 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1D6,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v18);
    goto LABEL_19;
  }
  v37 = 0LL;
  Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&v37);
  v19 = CMultitaskingViewManager_CreateInstance(
          v36,
          v34[0],
          v33,
          v32,
          v31,
          v30,
          v29,
          v28,
          v27,
          v26,
          v25,
          v24,
          v23,
          v39,
          v38,
          v22,
          &v37);
  v3 = v19;
  if ( v19 < 0 )
  {
    v21 = 489LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v21,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      (const char *)(unsigned int)v19);
    goto LABEL_18;
  }
  v19 = (*(__int64 (__fastcall **)(struct IMultitaskingViewServiceProvider *, void *))(*(_QWORD *)v36 + 24LL))(v36, v37);
  v3 = v19;
  if ( v19 < 0 )
  {
    v21 = 492LL;
    goto LABEL_51;
  }
LABEL_18:
  Microsoft::WRL::ComPtr<IMultitaskingViewManager>::InternalRelease(&v37);
LABEL_19:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v38);
LABEL_20:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v39);
LABEL_21:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v23);
LABEL_22:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v24);
LABEL_23:
  Microsoft::WRL::ComPtr<IMultitaskingViewGestureState>::InternalRelease((__int64 *)&v25);
LABEL_24:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v26);
LABEL_25:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v27);
LABEL_26:
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::InternalRelease((__int64 *)&v28);
LABEL_27:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v29);
LABEL_28:
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::InternalRelease((__int64 *)&v30);
LABEL_29:
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::InternalRelease((__int64 *)&v31);
LABEL_30:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v32);
LABEL_31:
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::InternalRelease((__int64 *)&v33);
LABEL_32:
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((__int64 *)v34);
LABEL_33:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v36);
  return v3;
}
