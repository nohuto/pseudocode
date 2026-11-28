/*
 * XREFs of ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E6C8
 * Callers:
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E49C (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1802B8220 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     ?_IsFullscreenDesktopWindowForeground@CAppTransitionManager@@AEBA_NXZ @ 0x18001E534 (-_IsFullscreenDesktopWindowForeground@CAppTransitionManager@@AEBA_NXZ.c)
 *     ?s_GetSpecialAppArrangementTransitionType@CAppTransitionManager@@CA?AW4AppArrangementSpecialTransitionType@@PEAUIAppLayoutOperation@@@Z @ 0x180042C6C (-s_GetSpecialAppArrangementTransitionType@CAppTransitionManager@@CA-AW4AppArrangementSpecialTran.c)
 *     ?IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@PEA_N@Z @ 0x1800430BC (-IsLauncherVisibleOnMonitor@ImmersiveMultimonHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveLauncher@@P.c)
 *     ?GetTempAppVisuals@CAppLayoutOperation@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z @ 0x1800563C0 (-GetTempAppVisuals@CAppLayoutOperation@@UEAAJPEAPEAUITemporaryAppVisualArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z @ 0x1800E2A30 (-GetOuterWorkAreaForBand@CLayoutManager@@UEAAJKPEAUtagRECT@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CAppTransitionManager::_InitAnimationPassState(
        CAppTransitionManager *this,
        struct IAppLayoutOperation *a2,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a3)
{
  struct tagRECT *v6; // r8
  int (*v7)(CLayoutManager *__hidden, unsigned int, struct tagRECT *); // rax
  __int64 v8; // rcx
  struct ITemporaryAppVisualArray **v9; // rdx
  __int64 (__fastcall *v10)(CAppLayoutOperation *__hidden, struct ITemporaryAppVisualArray **); // rax
  bool IsFullscreenDesktopWindowForeground; // al
  IUnknown *v12; // rcx
  bool *v13; // r9
  __int64 v14; // rcx
  void *ppvOut; // [rsp+30h] [rbp+8h] BYREF

  if ( *((struct IImmersiveApplicationManagerSafeForSyncCallouts **)this + 22) != a3 )
  {
    if ( a3 )
      (*(void (__fastcall **)(struct IImmersiveApplicationManagerSafeForSyncCallouts *))(*(_QWORD *)a3 + 8LL))(a3);
    v14 = *((_QWORD *)this + 22);
    *((_QWORD *)this + 22) = a3;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  }
  ppvOut = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 19),
         (const GUID *const)&SID_ImmersiveLayout,
         &GUID_d770b2ad_8f5e_4b8e_b3df_f05a2ab5287c,
         &ppvOut) >= 0 )
  {
    v6 = (struct tagRECT *)((char *)this + 240);
    v7 = *(int (**)(CLayoutManager *__hidden, unsigned int, struct tagRECT *))(*(_QWORD *)ppvOut + 56LL);
    if ( v7 == CLayoutManager::GetOuterWorkAreaForBand )
      CLayoutManager::GetOuterWorkAreaForBand((CLayoutManager *)ppvOut, 0xAu, v6);
    else
      ((void (__fastcall *)(void *, __int64, struct tagRECT *))v7)(ppvOut, 10LL, v6);
  }
  v8 = *((_QWORD *)this + 23);
  if ( v8 )
  {
    *((_QWORD *)this + 23) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  v9 = (struct ITemporaryAppVisualArray **)((char *)this + 184);
  v10 = *(__int64 (__fastcall **)(CAppLayoutOperation *__hidden, struct ITemporaryAppVisualArray **))(*(_QWORD *)a2 + 72LL);
  if ( v10 == CAppLayoutOperation::GetTempAppVisuals )
    CAppLayoutOperation::GetTempAppVisuals(a2, v9);
  else
    v10(a2, v9);
  IsFullscreenDesktopWindowForeground = CAppTransitionManager::_IsFullscreenDesktopWindowForeground((IUnknown **)this);
  v12 = (IUnknown *)*((_QWORD *)this + 19);
  *((_BYTE *)this + 256) = IsFullscreenDesktopWindowForeground;
  ImmersiveMultimonHelpers::IsLauncherVisibleOnMonitor(v12, 0LL, (CAppTransitionManager *)((char *)this + 257), v13);
  if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)a2 + 80LL))(a2) & 0x100000) != 0 )
  {
    *((_DWORD *)this + 65) = 0;
  }
  else if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)a2 + 80LL))(a2) & 0x10000) != 0 )
  {
    *((_DWORD *)this + 66) = CAppTransitionManager::s_GetSpecialAppArrangementTransitionType(a2);
    *((_DWORD *)this + 65) = 1;
  }
  else if ( ((*(__int64 (__fastcall **)(struct IAppLayoutOperation *))(*(_QWORD *)a2 + 80LL))(a2) & 0x1020000) != 0 )
  {
    *((_DWORD *)this + 65) = 2;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&ppvOut);
}
