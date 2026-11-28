/*
 * XREFs of ?SubscribeToServices@ShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800E8740
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ @ 0x1800E8014 (-RecoverPriorities@ShellPositionerManager@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180107560 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801076B0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ShellPositionerManager::SubscribeToServices(
        ShellPositionerManager *this,
        struct IServiceProvider *a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  char *v6; // r15
  char *v7; // r14
  struct IApplicationViewChangeListener *v8; // rdx
  CApplicationViewManager *v9; // rcx
  unsigned int *v10; // r8
  __int64 (__fastcall *v11)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v12; // eax
  struct ITabletModeChangeListener *v13; // rdx
  TabletModeController *v14; // rcx
  unsigned int *v15; // r8
  int (*v16)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rax
  int v17; // eax
  TabletModeController *v18; // rcx
  enum _TABLETMODESTATE *v19; // rdx
  __int64 (__fastcall *v20)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // rax
  __int64 v22; // rdx
  unsigned __int64 v23; // r9
  int v24; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 13);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 104);
  v5 = v4;
  if ( v4 < 0 )
  {
    v22 = 146LL;
LABEL_22:
    v23 = (unsigned int)v4;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)v23,
      v24);
    return v5;
  }
  v6 = (char *)this + 112;
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 112);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         (char *)this + 112);
  v5 = v4;
  if ( v4 < 0 )
  {
    v22 = 147LL;
    goto LABEL_22;
  }
  v7 = (char *)this + 120;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 15);
  v4 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (char *)this + 120);
  v5 = v4;
  if ( v4 < 0 )
  {
    v22 = 148LL;
    goto LABEL_22;
  }
  if ( this == (ShellPositionerManager *)16 )
    v8 = 0LL;
  else
    v8 = (ShellPositionerManager *)((char *)this + 64);
  v9 = *(CApplicationViewManager **)v6;
  v10 = (unsigned int *)((char *)this + 128);
  v11 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v6 + 88LL);
  if ( v11 == CApplicationViewManager::RegisterForApplicationViewChanges )
    v12 = CApplicationViewManager::RegisterForApplicationViewChanges(v9, v8, v10);
  else
    v12 = v11(v9, v8, v10);
  v5 = v12;
  if ( v12 < 0 )
  {
    v23 = (unsigned int)v12;
    v22 = 150LL;
    goto LABEL_24;
  }
  if ( this == (ShellPositionerManager *)16 )
    v13 = 0LL;
  else
    v13 = (ShellPositionerManager *)((char *)this + 72);
  v14 = *(TabletModeController **)v7;
  v15 = (unsigned int *)((char *)this + 132);
  v16 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(**(_QWORD **)v7 + 72LL);
  if ( v16 == TabletModeController::RegisterForTabletModeChanges )
    v17 = TabletModeController::RegisterForTabletModeChanges(v14, v13, v15);
  else
    v17 = ((__int64 (__fastcall *)(TabletModeController *, struct ITabletModeChangeListener *, unsigned int *))v16)(
            v14,
            v13,
            v15);
  v5 = v17;
  if ( v17 < 0 )
  {
    v23 = (unsigned int)v17;
    v22 = 151LL;
    goto LABEL_24;
  }
  v18 = *(TabletModeController **)v7;
  v19 = (ShellPositionerManager *)((char *)this + 96);
  v20 = *(__int64 (__fastcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(**(_QWORD **)v7 + 24LL);
  if ( v20 == TabletModeController::GetMode )
    TabletModeController::GetMode(v18, v19);
  else
    v20(v18, v19);
  ShellPositionerManager::RecoverPriorities((ShellPositionerManager *)((char *)this - 16));
  return 0LL;
}
