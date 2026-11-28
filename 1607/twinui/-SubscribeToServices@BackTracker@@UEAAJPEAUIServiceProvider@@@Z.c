/*
 * XREFs of ?SubscribeToServices@BackTracker@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B51D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListener@@PEAK@Z @ 0x18008A2A0 (-RegisterForApplicationViewChanges@CApplicationViewManager@@UEAAJPEAUIApplicationViewChangeListe.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x180102884 (-InternalRelease@-$ComPtr@UIApplicationViewCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z @ 0x180107560 (-RegisterForTabletModeChanges@TabletModeController@@UEAAJPEAUITabletModeChangeListener@@PEAK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x180501BFC (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::SubscribeToServices(BackTracker *this, struct IServiceProvider *a2)
{
  char *v2; // r14
  BackTracker *v4; // rbx
  int v6; // eax
  unsigned int v7; // edi
  struct IApplicationViewChangeListener *v8; // rdx
  CApplicationViewManager *v9; // rcx
  unsigned int *v10; // r8
  __int64 (__fastcall *v11)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *); // rax
  int v12; // eax
  char *v13; // r14
  struct ITabletModeChangeListener *v14; // rdx
  TabletModeController *v15; // rcx
  unsigned int *v16; // r8
  int (*v17)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *); // rax
  int v18; // eax
  __int64 v20; // rdx
  unsigned __int64 v21; // r9
  int v22; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = (char *)this + 480;
  v4 = (BackTracker *)((char *)this - 16);
  Microsoft::WRL::ComPtr<IApplicationViewCollection>::InternalRelease((char *)this + 480);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         &GUID_2c08adf0_a386_4b35_9250_0fe183476fcc,
         v2);
  v7 = v6;
  if ( v6 < 0 )
  {
    v20 = 115LL;
LABEL_25:
    v21 = (unsigned int)v6;
    goto LABEL_26;
  }
  if ( v4 )
    v8 = (BackTracker *)((char *)this + 72);
  else
    v8 = 0LL;
  v9 = *(CApplicationViewManager **)v2;
  v10 = (unsigned int *)((char *)this + 524);
  v11 = *(__int64 (__fastcall **)(CApplicationViewManager *, struct IApplicationViewChangeListener *, unsigned int *))(**(_QWORD **)v2 + 88LL);
  if ( v11 == CApplicationViewManager::RegisterForApplicationViewChanges )
    v12 = CApplicationViewManager::RegisterForApplicationViewChanges(v9, v8, v10);
  else
    v12 = v11(v9, v8, v10);
  v7 = v12;
  if ( v12 < 0 )
  {
    v21 = (unsigned int)v12;
    v20 = 116LL;
LABEL_26:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)v21,
      v22);
    BackTracker::Destroy(v4);
    return v7;
  }
  v13 = (char *)this + 488;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 61);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, GUID *, GUID *, char *))a2->QueryService)(
         a2,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         &GUID_4fda780a_acd2_41f7_b4f2_ebe674c9bf2a,
         (char *)this + 488);
  v7 = v6;
  if ( v6 < 0 )
  {
    v20 = 118LL;
    goto LABEL_25;
  }
  if ( v4 )
    v14 = (BackTracker *)((char *)this + 64);
  else
    v14 = 0LL;
  v15 = *(TabletModeController **)v13;
  v16 = (unsigned int *)((char *)this + 528);
  v17 = *(int (**)(TabletModeController *__hidden, struct ITabletModeChangeListener *, unsigned int *))(**(_QWORD **)v13 + 72LL);
  if ( v17 == TabletModeController::RegisterForTabletModeChanges )
    v18 = TabletModeController::RegisterForTabletModeChanges(v15, v14, v16);
  else
    v18 = ((__int64 (__fastcall *)(TabletModeController *, struct ITabletModeChangeListener *, unsigned int *))v17)(
            v15,
            v14,
            v16);
  v7 = v18;
  if ( v18 < 0 )
  {
    v21 = (unsigned int)v18;
    v20 = 119LL;
    goto LABEL_26;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 57);
  v6 = ((__int64 (__fastcall *)(struct IServiceProvider *, SID *, GUID *, char *))a2->QueryService)(
         a2,
         &SID_IImmersiveMonitorService,
         &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
         (char *)this + 456);
  v7 = v6;
  if ( v6 < 0 )
  {
    v20 = 121LL;
    goto LABEL_25;
  }
  return 0;
}
