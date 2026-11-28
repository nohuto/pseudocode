/*
 * XREFs of GetFileVersionInfoSizeW @ 0x180017EB0
 * Callers:
 *     GetFileVersionInfoSizeA @ 0x180073720 (GetFileVersionInfoSizeA.c)
 * Callees:
 *     <none>
 */

DWORD __stdcall GetFileVersionInfoSizeW(LPCWSTR lptstrFilename, LPDWORD lpdwHandle)
{
  return GetFileVersionInfoSizeExW(1u, lptstrFilename, lpdwHandle);
}
