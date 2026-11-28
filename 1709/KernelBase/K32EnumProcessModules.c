/*
 * XREFs of K32EnumProcessModules @ 0x18005F0C0
 * Callers:
 *     <none>
 * Callees:
 *     EnumProcessModulesInternal @ 0x18005F0D8 (EnumProcessModulesInternal.c)
 */

BOOL __stdcall K32EnumProcessModules(HANDLE hProcess, HMODULE *lphModule, DWORD cb, LPDWORD lpcbNeeded)
{
  return EnumProcessModulesInternal(hProcess, 1);
}
