/*
 * XREFs of ?InitializeForTagging@CAppTransitionTargetManager@@UEAAJPEBUAnimationPassState@@K@Z @ 0x1801B3F20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppTransitionTargetManager::InitializeForTagging(
        CAppTransitionTargetManager *this,
        const AnimationPassState *pState,
        unsigned int dwPendingStoryboard)
{
  __int64 result; // rax
  __int128 v4; // xmm1
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_fInitializedForTagging )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x6Du,
      "shell\\twinui\\apptransitionmanager\\lib\\apptransitiontargetmanager.cpp",
      -2147467259);
    return 2147500037LL;
  }
  else
  {
    result = 0LL;
    this->_state.rcWorkArea = pState->rcWorkArea;
    v4 = *(_OWORD *)&pState->fHasForegroundRudeWindow;
    this->_dwPendingStoryboard = dwPendingStoryboard;
    this->_fInitializedForTagging = 1;
    *(_OWORD *)&this->_state.fHasForegroundRudeWindow = v4;
  }
  return result;
}
