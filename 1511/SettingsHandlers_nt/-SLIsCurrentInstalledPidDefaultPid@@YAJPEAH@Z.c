/*
 * XREFs of ?SLIsCurrentInstalledPidDefaultPid@@YAJPEAH@Z @ 0x18025CCE0
 * Callers:
 *     ?DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ @ 0x18003BB7C (-DetermineInitialState@CActivationStateSingleton@DataModel@SystemSettings@@QEAAXXZ.c)
 *     ?InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ @ 0x180195E08 (-InitializeState@CLicenseSingleton@DataModel@SystemSettings@@QEAAJXZ.c)
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18003AFBC (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18003F8DC (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?IsCurrentInstalledPidDefaultPid@?$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z @ 0x18025C914 (-IsCurrentInstalledPidDefaultPid@-$CWinPidRegistryInfoT@VCEmptyType@@@@SAJPEAH@Z.c)
 */

__int64 __fastcall SLIsCurrentInstalledPidDefaultPid(int *a1)
{
  unsigned int v1; // ebx
  int v2; // ecx
  int IsCurrentInstalledPidDefaultPid; // eax

  if ( !a1 )
  {
    v1 = -2147024809;
    v2 = -2147024809;
LABEL_5:
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v2);
    goto LABEL_6;
  }
  IsCurrentInstalledPidDefaultPid = CWinPidRegistryInfoT<CEmptyType>::IsCurrentInstalledPidDefaultPid(a1);
  v1 = IsCurrentInstalledPidDefaultPid;
  if ( IsCurrentInstalledPidDefaultPid < 0 )
  {
    v2 = IsCurrentInstalledPidDefaultPid;
    goto LABEL_5;
  }
LABEL_6:
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v1);
  return v1;
}
