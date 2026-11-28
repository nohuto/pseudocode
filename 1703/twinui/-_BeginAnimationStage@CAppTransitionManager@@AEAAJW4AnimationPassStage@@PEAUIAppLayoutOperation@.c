/*
 * XREFs of ?_BeginAnimationStage@CAppTransitionManager@@AEAAJW4AnimationPassStage@@PEAUIAppLayoutOperation@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B1EF4
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B11B0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 *     ?PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B1B70 (-PrepareForAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiv.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B24A8 (-_InitAnimationPassState@CAppTransitionManager@@AEAAXPEAUIAppLayoutOperation@@PEAUIImmersiveAppl.c)
 *     ?_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x1801B2A64 (-_SwitchToMonitor@CAppTransitionManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 */

__int64 __fastcall CAppTransitionManager::_BeginAnimationStage(
        CAppTransitionManager *this,
        AnimationPassStage stage,
        IAppLayoutOperation *pLayoutOp,
        IImmersiveMonitor *pMonitor,
        IImmersiveApplicationManagerSafeForSyncCallouts *pIAMSafeCallout)
{
  AnimationPassStage v7; // ecx
  unsigned int v9; // ebx
  unsigned int v10; // edx
  HRESULT v12; // eax
  unsigned int v13; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v7 = this->_animationPassState.stage;
  if ( stage != v7 )
  {
    if ( stage )
    {
      if ( (unsigned int)(stage - 1) >= 2 )
      {
        v9 = -2147467259;
        v10 = 974;
LABEL_8:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v10,
          "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
          v9);
        return v9;
      }
      if ( v7 != PrepareTransition )
      {
        if ( this->_dwPendingStoryboardID )
        {
          v9 = -2147019873;
          v10 = 966;
          goto LABEL_8;
        }
        v12 = CAppTransitionManager::_SwitchToMonitor(this, pMonitor);
        v13 = v12;
        if ( v12 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0x3C7u,
            "shell\\twinui\\apptransitionmanager\\lib\\apptransitionmanager.cpp",
            v12);
          return v13;
        }
        CAppTransitionManager::_InitAnimationPassState(this, pLayoutOp, pIAMSafeCallout);
      }
    }
    this->_animationPassState.stage = stage;
  }
  return 0LL;
}
