/*
 * XREFs of GetFileVersionInfoSizeW @ 0x18000BA00
 * Callers:
 *     GetFileVersionInfoSizeA @ 0x1800708B0 (GetFileVersionInfoSizeA.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall GetFileVersionInfoSizeW(LPCWSTR lptstrFilename, LPDWORD lpdwHandle)
{
  return GetFileVersionInfoSizeExW(1u, lptstrFilename, lpdwHandle);
}
