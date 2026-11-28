/*
 * XREFs of ?_CheckAndFixUIStateTimeout@InputDialMenuStateModel@@AEAAXPEA_N@Z @ 0x1802A5F98
 * Callers:
 *     ?_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ @ 0x1802A6EE8 (-_ProcessSystemClickEvent@InputDialMenuStateModel@@AEAAJXZ.c)
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x18004E250 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ @ 0x1802A75D0 (-_ResetViewToDestroyedState@InputDialMenuStateModel@@AEAAXXZ.c)
 */

void __fastcall InputDialMenuStateModel::_CheckAndFixUIStateTimeout(
        InputDialMenuStateModel *this,
        bool *resetPerformed)
{
  _LARGE_INTEGER sysTime; // [rsp+40h] [rbp+8h] BYREF

  *resetPerformed = 0;
  if ( ((this->_viewState - 1) & 0xFFFFFFFD) == 0 )
  {
    NtQuerySystemTime(&sysTime);
    if ( sysTime.QuadPart - this->_viewStateChangeTimeStamp > 20000000 )
    {
      InputDial::InputDialTraceProvider::Info(
        "shell\\twinui\\inputdial\\experiencemanager\\inputdialstatemachine.cpp",
        "na",
        0x5CBu,
        "Resetting view state due to a timeout. Stuck viewState=%d",
        this->_viewState);
      InputDialMenuStateModel::_ResetViewToDestroyedState(this);
      this->_stateModelHandler->DestroyView(this->_stateModelHandler);
      *resetPerformed = 1;
    }
  }
}
