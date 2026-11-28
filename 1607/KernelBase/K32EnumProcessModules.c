/*
 * XREFs of K32EnumProcessModules @ 0x18005B960
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x18005B97C (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
