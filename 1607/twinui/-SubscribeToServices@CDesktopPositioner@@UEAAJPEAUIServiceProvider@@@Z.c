/*
 * XREFs of ?SubscribeToServices@CDesktopPositioner@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800EC4D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180107560 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801076B0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDesktopPositioner::SubscribeToServices(CDesktopPositioner *this, struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  __int64 v6; // rcx
  char *v7; // r15
  char *v8; // r14
  struct IApplicationViewChangeListener *v9; // rdx
  CApplicationViewManager *v10; // rcx
  unsigned int *v11; // r8
  __int64 (__fastcall *v12)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v13; // eax
  struct ITabletModeChangeListener *v14; // rdx
  TabletModeController *v15; // rcx
  unsigned int *v16; // r8
  int (*v17)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rax
  int v18; // eax
  TabletModeController *v19; // rcx
  enum _TABLETMODESTATE *v20; // rdx
  __int64 (__fastcall *v21)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // rax
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  int v25; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 14);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 39LL;
LABEL_28:
    v24 = (unsigned int)v4;
LABEL_30:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v23,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp",
      (const char *)v24,
      v25);
    return v5;
  }
  v6 = *((_QWORD *)this + 15);
  if ( v6 )
  {
    *((_QWORD *)this + 15) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &IID_IApplicationPositionPersistence,
         &GUID_f876b69a_7b8e_4f46_864c_a0b0ea3e49c2,
         (char *)this + 120);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 40LL;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 16);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
         &GUID_33ebffef_6a18_4802_8f40_9330e473ed1c,
         (char *)this + 128);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 41LL;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_cb827573_051e_4bcd_b249_1ffea1ee13df,
         &GUID_cb827573_051e_4bcd_b249_1ffea1ee13df,
         (char *)this + 136);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 42LL;
    goto LABEL_28;
  }
  v7 = (char *)this + 144;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 144);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (char *)this + 144);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 43LL;
    goto LABEL_28;
  }
  v8 = (char *)this + 152;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (char *)this + 152);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 44LL;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 20);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         &GUID_ff62716a_0bd0_4105_a6ec_83b09d864267,
         (char *)this + 160);
  v5 = v4;
  if ( v4 < 0 )
  {
    v23 = 45LL;
    goto LABEL_28;
  }
  if ( this == (CDesktopPositioner *)32 )
    v9 = 0LL;
  else
    v9 = (CDesktopPositioner *)((char *)this + 72);
  v10 = *(CApplicationViewManager **)v7;
  v11 = (unsigned int *)((char *)this + 192);
  v12 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v7 + 88LL);
  if ( v12 == CApplicationViewManager::RegisterForApplicationViewChanges )
    v13 = CApplicationViewManager::RegisterForApplicationViewChanges(v10, v9, v11);
  else
    v13 = v12(v10, v9, v11);
  v5 = v13;
  if ( v13 < 0 )
  {
    v24 = (unsigned int)v13;
    v23 = 47LL;
    goto LABEL_30;
  }
  if ( this == (CDesktopPositioner *)32 )
    v14 = 0LL;
  else
    v14 = (CDesktopPositioner *)((char *)this + 80);
  v15 = *(TabletModeController **)v8;
  v16 = (unsigned int *)((char *)this + 196);
  v17 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(**(_QWORD **)v8 + 72LL);
  if ( v17 == TabletModeController::RegisterForTabletModeChanges )
    v18 = TabletModeController::RegisterForTabletModeChanges(v15, v14, v16);
  else
    v18 = ((__int64 (__fastcall *)(TabletModeController *, struct ITabletModeChangeListener *, unsigned int *))v17)(
            v15,
            v14,
            v16);
  v5 = v18;
  if ( v18 < 0 )
  {
    v24 = (unsigned int)v18;
    v23 = 48LL;
    goto LABEL_30;
  }
  v19 = *(TabletModeController **)v8;
  v20 = (CDesktopPositioner *)((char *)this + 104);
  v21 = *(__int64 (__fastcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(**(_QWORD **)v8 + 24LL);
  if ( v21 == TabletModeController::GetMode )
    TabletModeController::GetMode(v19, v20);
  else
    v21(v19, v20);
  return 0LL;
}
