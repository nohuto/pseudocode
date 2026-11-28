/*
 * XREFs of GetVolumeNameForVolumeMountPointW @ 0x180041580
 * Callers:
 *     <none>
 * Callees:
 *     BasepGetVolumeNameForVolumeMountPoint @ 0x180040E68 (BasepGetVolumeNameForVolumeMountPoint.c)
 */

BOOL __stdcall GetVolumeNameForVolumeMountPointW(
        LPCWSTR lpszVolumeMountPoint,
        LPWSTR lpszVolumeName,
        DWORD cchBufferLength)
{
  BOOL result; // eax

  if ( lpszVolumeMountPoint && lpszVolumeName && cchBufferLength )
  {
    result = BasepGetVolumeNameForVolumeMountPoint(lpszVolumeMountPoint, lpszVolumeName, cchBufferLength, 0LL);
    if ( !result )
      *lpszVolumeName = 0;
  }
  else
  {
    RtlSetLastWin32Error(0x57u);
    return 0;
  }
  return result;
}
