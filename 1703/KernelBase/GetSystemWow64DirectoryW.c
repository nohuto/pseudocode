/*
 * XREFs of GetSystemWow64DirectoryW @ 0x180007AE0
 * Callers:
 *     <none>
 * Callees:
 *     Wow64DetectMachineTypeInternal @ 0x180007C8C (Wow64DetectMachineTypeInternal.c)
 */

UINT __stdcall GetSystemWow64DirectoryW(LPWSTR lpBuffer, UINT uSize)
{
  WORD v4; // ax

  v4 = Wow64DetectMachineTypeInternal();
  return GetSystemWow64Directory2W(lpBuffer, uSize, v4);
}
