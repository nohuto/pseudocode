/*
 * XREFs of GetModuleHandleExW @ 0x180056AE0
 * Callers:
 *     <none>
 * Callees:
 *     BasepGetModuleHandleExParameterValidation @ 0x180056B40 (BasepGetModuleHandleExParameterValidation.c)
 *     BasepGetModuleHandleExW @ 0x180056BB0 (BasepGetModuleHandleExW.c)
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
