/*
 * XREFs of ?UpdatePosition@CStartExperienceManager@@UEAAX_N@Z @ 0x180261370
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CStartExperienceManager::UpdatePosition(CStartExperienceManager *this, bool resizeDragInProgress)
{
  CStartExperienceManager::PositionMenu(
    (CStartExperienceManager *)((char *)this - 64),
    (CSingleViewShellExperience *)&this->_exitTransitionToCortanaCompletedEvent.addRemoveLock_,
    (CStartExperienceManager::PositionMenuFlags)resizeDragInProgress);
}
