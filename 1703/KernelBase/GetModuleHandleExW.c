/*
 * XREFs of GetModuleHandleExW @ 0x18005C460
 * Callers:
 *     ?CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z @ 0x180001000 (-CheckIfRepairNeeded@ZuneMusicRepairer@@CAJPEBGPEA_N@Z.c)
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1800B451C (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 * Callees:
 *     BasepGetModuleHandleExParameterValidation @ 0x18005C4BC (BasepGetModuleHandleExParameterValidation.c)
 *     BasepGetModuleHandleExW @ 0x18005C52C (BasepGetModuleHandleExW.c)
 */

BOOL __stdcall GetModuleHandleExW(DWORD dwFlags, LPCWSTR lpModuleName, HMODULE *phModule)
{
  BOOL v6; // ebx
  int v7; // eax

  v6 = 0;
  v7 = BasepGetModuleHandleExParameterValidation() - 2;
  if ( !v7 )
    return 1;
  if ( v7 == 1 )
    return BasepGetModuleHandleExW(dwFlags, lpModuleName, phModule);
  return v6;
}
