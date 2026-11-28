/*
 * XREFs of ?ShouldSetupExecute@@YAHXZ @ 0x14002A290
 * Callers:
 *     WinMain @ 0x1400212E0 (WinMain.c)
 *     ?SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z @ 0x14006BA90 (-SetSetupShutdownAction@@YAXPEAHPEAW4_SHUTDOWN_ACTION@@@Z.c)
 * Callees:
 *     InitializeSetupTypeData @ 0x14002A2BC (InitializeSetupTypeData.c)
 */

_BOOL8 ShouldSetupExecute(void)
{
  _BOOL8 result; // rax

  InitializeSetupTypeData();
  result = 1LL;
  if ( dword_1400902EC != 1 )
    return dword_1400902EC == 4;
  return result;
}
