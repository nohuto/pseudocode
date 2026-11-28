/*
 * XREFs of ?_StopTimer@CDevicesFlowExperienceManager@@AEAAXXZ @ 0x1802636F0
 * Callers:
 *     ??1CDevicesFlowExperienceManager@@EEAA@XZ @ 0x18026272C (--1CDevicesFlowExperienceManager@@EEAA@XZ.c)
 *     ?OnViewDestroyed@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180262D80 (-OnViewDestroyed@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180262E70 (-OnViewShown@CDevicesFlowExperienceManager@@UEAAJPEAVCSingleViewShellExperience@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CDevicesFlowExperienceManager::_StopTimer(CDevicesFlowExperienceManager *this)
{
  _TP_TIMER *ptpTimer; // rcx

  ptpTimer = this->_ptpTimer;
  if ( ptpTimer )
    SetThreadpoolTimer(ptpTimer, 0LL, 0, 0);
}
