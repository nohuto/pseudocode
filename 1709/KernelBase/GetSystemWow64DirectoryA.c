/*
 * XREFs of GetSystemWow64DirectoryA @ 0x1800E7EB0
 * Callers:
 *     <none>
 * Callees:
 *     Wow64DetectMachineTypeInternal @ 0x18000D0B8 (Wow64DetectMachineTypeInternal.c)
 */

UINT __stdcall GetSystemWow64DirectoryA(LPSTR lpBuffer, UINT uSize)
{
  WORD v4; // ax

  v4 = Wow64DetectMachineTypeInternal();
  return GetSystemWow64Directory2A(lpBuffer, uSize, v4);
}
