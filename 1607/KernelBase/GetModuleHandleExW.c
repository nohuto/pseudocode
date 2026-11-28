/*
 * XREFs of GetModuleHandleExW @ 0x18005AFD0
 * Callers:
 *     ?GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z @ 0x1800A2E14 (-GetModuleInformation@details@wil@@YA_NPEAXPEAIPEAD_K@Z.c)
 * Callees:
 *     BasepGetModuleHandleExW @ 0x18005B030 (BasepGetModuleHandleExW.c)
 *     BasepGetModuleHandleExParameterValidation @ 0x18005B0F8 (BasepGetModuleHandleExParameterValidation.c)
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
