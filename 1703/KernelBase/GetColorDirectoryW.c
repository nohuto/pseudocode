/*
 * XREFs of GetColorDirectoryW @ 0x1800E1C10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetColorDirectoryW(PCWSTR pMachineName, PWSTR pBuffer, PDWORD pdwSize)
{
  *pdwSize = 0;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
