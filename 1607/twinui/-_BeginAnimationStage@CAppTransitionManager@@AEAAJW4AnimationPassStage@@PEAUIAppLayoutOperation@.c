/*
 * XREFs of ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E49C
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E1F0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x18001E6C8 (-_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveAppl.c)
 *     ?_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x18001EDA4 (-_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_BeginAnimationStage(
        __int64 a1,
        int a2,
        struct IAppLayoutOperation *a3,
        struct IImmersiveMonitor *a4,
        struct IImmersiveApplicationManagerSafeForSyncCallouts *a5)
{
  int v7; // ecx
  int v9; // eax
  unsigned int v10; // esi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  int v14; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v7 = *(_DWORD *)(a1 + 268);
  if ( a2 == v7 )
    return 0LL;
  if ( !a2 )
    goto LABEL_8;
  if ( (unsigned int)(a2 - 1) > 1 )
  {
    v12 = -2147467259;
    v13 = 974LL;
LABEL_12:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
      (const char *)v12,
      v14);
    return v12;
  }
  if ( v7 == 1 )
  {
LABEL_8:
    *(_DWORD *)(a1 + 268) = a2;
    return 0LL;
  }
  if ( *(_DWORD *)(a1 + 276) )
  {
    v12 = -2147019873;
    v13 = 966LL;
    goto LABEL_12;
  }
  v9 = CAppTransitionManager::_SwitchToMonitor((IUnknown *)a1, a4);
  v10 = v9;
  if ( v9 >= 0 )
  {
    CAppTransitionManager::_InitAnimationPassState((CAppTransitionManager *)a1, a3, a5);
    goto LABEL_8;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C7,
    (unsigned int)"shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
    (const char *)(unsigned int)v9,
    v14);
  return v10;
}
