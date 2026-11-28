/*
 * XREFs of GetVolumeNameForVolumeMountPointW @ 0x18006B060
 * Callers:
 *     <none>
 * Callees:
 *     BasepGetVolumeNameForVolumeMountPoint @ 0x18003F428 (BasepGetVolumeNameForVolumeMountPoint.c)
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
