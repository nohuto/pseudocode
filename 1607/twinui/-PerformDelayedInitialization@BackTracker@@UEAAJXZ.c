/*
 * XREFs of ?PerformDelayedInitialization@BackTracker@@UEAAJXZ @ 0x1800B5340
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z @ 0x1800B4ED0 (-TabletModeChanged@BackTracker@@UEAAJW4_TABLETMODESTATE@@@Z.c)
 *     ?RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerNotification@@PEAK@Z @ 0x1800CFAB0 (-RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerN.c)
 *     ?GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z @ 0x1800E3E70 (-GetTarget@ShellTargetingTracker@@UEAAJPEAW4SHELL_TARGET_IDENTIFIER@@PEAPEAUIApplicationView@@@Z.c)
 *     ?AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z @ 0x1800E46F0 (-AddClient@CBandWorkArea@@UEAAJPEAUIImmersiveLayoutClient@@PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z @ 0x1801076B0 (-GetMode@TabletModeController@@UEAAJPEAW4_TABLETMODESTATE@@@Z.c)
 *     ?LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1801A1D28 (-LauncherContract_CreateInstance@@YAJPEAUIShellTargetingContractManager@@PEAUIImmersiveMonitorMa.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@BackTracker@@AEAAXXZ @ 0x180501BFC (-Destroy@BackTracker@@AEAAXXZ.c)
 */

__int64 __fastcall BackTracker::PerformDelayedInitialization(BackTracker *this)
{
  void **v1; // rdi
  BackTracker *v3; // rbx
  char v4; // bp
  HRESULT Service; // eax
  unsigned __int32 v6; // edi
  CBandWorkArea **v7; // r15
  HRESULT v8; // eax
  struct IImmersiveLayoutClient *v9; // rdx
  CBandWorkArea *v10; // rcx
  unsigned int *v11; // r8
  __int64 (__fastcall *v12)(CBandWorkArea *__hidden, struct IImmersiveLayoutClient *, unsigned int *); // rax
  int v13; // eax
  char *v14; // r14
  HRESULT v15; // eax
  struct ITabletModePositionerManagerNotification *v16; // rdx
  TabletModePositionerManager *v17; // rcx
  unsigned int *v18; // r8
  __int64 (__fastcall *v19)(TabletModePositionerManager *__hidden, struct ITabletModePositionerManagerNotification *, unsigned int *); // rax
  int v20; // eax
  ShellTargetingTracker *v21; // r14
  enum SHELL_TARGET_IDENTIFIER *v22; // rdx
  struct IApplicationView **v23; // r8
  __int64 (__fastcall *v24)(ShellTargetingTracker *__hidden, enum SHELL_TARGET_IDENTIFIER *, struct IApplicationView **); // rax
  int Target; // eax
  TabletModeController *v26; // rcx
  __int64 (__fastcall *v27)(TabletModeController *__hidden, enum _TABLETMODESTATE *); // rax
  int Mode; // eax
  char *v29; // rcx
  __int64 (__fastcall *v30)(__int64, int); // rax
  int v31; // eax
  int Instance; // eax
  const struct _GUID *v33; // r8
  __int64 v34; // rcx
  unsigned __int64 v36; // r9
  __int64 v37; // rdx
  __int64 v38; // rdx
  int v39; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int v41; // [rsp+50h] [rbp+8h] BYREF
  struct IShellTargetingContractManager *v42; // [rsp+58h] [rbp+10h] BYREF

  v1 = (void **)((char *)this + 464);
  v3 = (BackTracker *)((char *)this - 16);
  v4 = 1;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 58);
  Service = IUnknown_QueryService(
              *((IUnknown **)this - 1),
              (const GUID *const)&SID_ImmersiveLauncher,
              &GUID_d8d60399_a0f1_f987_5551_321fd1b49864,
              v1);
  v6 = Service;
  if ( Service < 0 )
  {
    v36 = (unsigned int)Service;
    v37 = 134LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
      (const char *)v36,
      v39);
    goto LABEL_47;
  }
  v7 = (CBandWorkArea **)((char *)this + 472);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 59);
  v8 = IUnknown_QueryService(
         *((IUnknown **)this - 1),
         (const GUID *const)&SID_ShellTargetingTracker,
         &GUID_e535b915_429c_4e9f_b0e9_94819002d685,
         (void **)this + 59);
  v6 = v8;
  if ( v8 < 0 )
  {
    v36 = (unsigned int)v8;
    v37 = 136LL;
    goto LABEL_46;
  }
  if ( v3 )
    v9 = (BackTracker *)((char *)this + 80);
  else
    v9 = 0LL;
  v10 = *v7;
  v11 = (unsigned int *)((char *)this + 520);
  v12 = *(__int64 (__fastcall **)(CBandWorkArea *__hidden, struct IImmersiveLayoutClient *, unsigned int *))(*(_QWORD *)*v7 + 24LL);
  if ( v12 == CBandWorkArea::AddClient )
    v13 = CBandWorkArea::AddClient(v10, v9, v11);
  else
    v13 = v12(v10, v9, v11);
  v6 = v13;
  if ( v13 < 0 )
  {
    v37 = 137LL;
LABEL_45:
    v36 = v6;
    goto LABEL_46;
  }
  v14 = (char *)this + 496;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 62);
  v15 = IUnknown_QueryService(
          *((IUnknown **)this - 1),
          &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
          &GUID_05ac56a6_baf7_414f_b92c_7156052701de,
          (void **)this + 62);
  v6 = v15;
  if ( v15 < 0 )
  {
    v36 = (unsigned int)v15;
    v37 = 139LL;
    goto LABEL_46;
  }
  if ( v3 )
    v16 = (BackTracker *)((char *)this + 88);
  else
    v16 = 0LL;
  v17 = *(TabletModePositionerManager **)v14;
  v18 = (unsigned int *)((char *)this + 532);
  v19 = *(__int64 (__fastcall **)(TabletModePositionerManager *__hidden, struct ITabletModePositionerManagerNotification *, unsigned int *))(**(_QWORD **)v14 + 24LL);
  if ( v19 == TabletModePositionerManager::RegisterForAppLayoutChanges )
    v20 = TabletModePositionerManager::RegisterForAppLayoutChanges(v17, v16, v18);
  else
    v20 = v19(v17, v16, v18);
  v6 = v20;
  if ( v20 < 0 )
  {
    v37 = 140LL;
    goto LABEL_45;
  }
  v21 = *v7;
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((char *)this + 560);
  v22 = (BackTracker *)((char *)this + 552);
  v23 = (struct IApplicationView **)((char *)this + 560);
  v24 = *(__int64 (__fastcall **)(ShellTargetingTracker *__hidden, enum SHELL_TARGET_IDENTIFIER *, struct IApplicationView **))(*(_QWORD *)v21 + 40LL);
  if ( v24 == ShellTargetingTracker::GetTarget )
    Target = ShellTargetingTracker::GetTarget(v21, v22, v23);
  else
    Target = v24(v21, v22, v23);
  v6 = Target;
  if ( Target < 0 )
  {
    v37 = 143LL;
    goto LABEL_45;
  }
  v26 = (TabletModeController *)*((_QWORD *)this + 61);
  v27 = *(__int64 (__fastcall **)(TabletModeController *__hidden, enum _TABLETMODESTATE *))(*(_QWORD *)v26 + 24LL);
  if ( v27 == TabletModeController::GetMode )
    Mode = TabletModeController::GetMode(v26, (enum _TABLETMODESTATE *)&v41);
  else
    Mode = v27(v26, (enum _TABLETMODESTATE *)&v41);
  v6 = Mode;
  if ( Mode < 0 )
  {
    v37 = 148LL;
    goto LABEL_45;
  }
  v29 = (char *)this + 64;
  v30 = *(__int64 (__fastcall **)(__int64, int))(*((_QWORD *)this + 8) + 24LL);
  if ( v30 == BackTracker::TabletModeChanged )
    v31 = BackTracker::TabletModeChanged((__int64)v29, v41);
  else
    v31 = v30((__int64)v29, v41);
  v6 = v31;
  if ( v31 < 0 )
  {
    v37 = 149LL;
    goto LABEL_45;
  }
  v42 = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
  Instance = (**(__int64 (__fastcall ***)(CBandWorkArea *, GUID *, struct IShellTargetingContractManager **))*v7)(
               *v7,
               &GUID_c59a546b_412b_40f3_b151_9b3202e2835f,
               &v42);
  v6 = Instance;
  if ( Instance < 0 )
  {
    v38 = 153LL;
  }
  else
  {
    v34 = *((_QWORD *)this + 64);
    if ( v34 )
    {
      *((_QWORD *)this + 64) = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v34 + 16LL))(v34);
    }
    Instance = LauncherContract_CreateInstance(
                 v42,
                 *((struct IImmersiveMonitorManager **)this + 57),
                 v33,
                 (void **)this + 64);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      v4 = 0;
      v6 = 0;
      goto LABEL_28;
    }
    v38 = 154LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v38,
    (unsigned int)"shell\\twinui\\shelltargetingtracker\\lib\\backtracker.cpp",
    (const char *)(unsigned int)Instance,
    v39);
LABEL_28:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v42);
  if ( v4 )
LABEL_47:
    BackTracker::Destroy(v3);
  return v6;
}
