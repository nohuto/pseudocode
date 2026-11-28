/*
 * XREFs of ?_BeginDWMTransitionRequest@CAppTransitionManager@@AEAAJKPEBU_GUID@@@Z @ 0x1801B1FCC
 * Callers:
 *     ?BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@@Z @ 0x1801B11B0 (-BeginAppTransitionAnimationRequest@CAppTransitionManager@@UEAAJPEAUIUnknown@@PEAUIImmersiveMoni.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CAppTransitionManager::_BeginDWMTransitionRequest(
        CAppTransitionManager *this,
        unsigned int dwStoryboardID,
        const _GUID *pguidScenario,
        __int64 a4)
{
  __int64 result; // rax

  result = DwmpBeginTransitionRequestWithGUID(dwStoryboardID, pguidScenario, pguidScenario, a4);
  if ( (int)result >= 0 )
  {
    this->_dwPendingStoryboardID = dwStoryboardID;
    return 0LL;
  }
  return result;
}
