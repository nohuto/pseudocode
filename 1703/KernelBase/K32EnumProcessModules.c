/*
 * XREFs of K32EnumProcessModules @ 0x18005BEE0
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x18005BEF8 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
