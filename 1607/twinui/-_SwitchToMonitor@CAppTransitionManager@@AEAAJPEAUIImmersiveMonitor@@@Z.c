/*
 * XREFs of ?_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18001EDA4
 * Callers:
 *     ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E49C (-_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@.c)
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1802B8220 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     CAppTransitionTargetManager_CreateInstance @ 0x18001D478 (CAppTransitionTargetManager_CreateInstance.c)
 *     ?InternalRelease@?$ComPtr@UIAppTransitionTargetManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D6B8 (-InternalRelease@-$ComPtr@UIAppTransitionTargetManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x1800E2600 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAppTransitionManager::_SwitchToMonitor(IUnknown *punkSite, struct IImmersiveMonitor *a2)
{
  IUnknown *v2; // rbx
  __int64 v5; // rdx
  int Instance; // eax
  int v7; // ebx
  IUnknown_vtbl *v8; // rcx
  int v10; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  int v12; // [rsp+30h] [rbp+8h] BYREF

  v2 = punkSite + 20;
  if ( punkSite[20].__vftable
    || (Microsoft::WRL::ComPtr<IAppTransitionTargetManager>::InternalRelease((__int64 *)&punkSite[20]),
        Instance = CAppTransitionTargetManager_CreateInstance(punkSite, v5, v2),
        v7 = Instance,
        Instance >= 0) )
  {
    v7 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x373,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)Instance,
      v10);
  }
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x189,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)(unsigned int)v7,
      v10);
    return (unsigned int)v7;
  }
  else
  {
    v12 = 0;
    v8 = punkSite[19].__vftable;
    if ( !v8
      || (*((int (__fastcall **)(IUnknown_vtbl *, struct IImmersiveMonitor *, int *))v8->QueryInterface + 12))(
           v8,
           a2,
           &v12) >= 0
      && !v12 )
    {
      Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&punkSite[19], a2);
    }
    return 0LL;
  }
}
