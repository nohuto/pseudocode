/*
 * XREFs of ?CPLD_GetRegModules@@YAJ_NPEAUControlData@@@Z @ 0x1800FEBE8
 * Callers:
 *     ?_UpdateWowCache@CControlPanelEnum@@AEAAJXZ @ 0x1800FEE14 (-_UpdateWowCache@CControlPanelEnum@@AEAAJXZ.c)
 *     ?Init@CControlPanelEnum@@QEAAJXZ @ 0x1800FF2C4 (-Init@CControlPanelEnum@@QEAAJXZ.c)
 * Callees:
 *     ?CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z @ 0x1800FEC20 (-CPLD_GetRegModulesWorker@@YAX_NPEAUControlData@@@Z.c)
 */

__int64 __fastcall CPLD_GetRegModules(bool a1, struct ControlData *a2)
{
  if ( !GetSystemMetrics(67) )
    CPLD_GetRegModulesWorker(a1, a2);
  return 0LL;
}
