/*
 * XREFs of GetDriveTypeA @ 0x180070CF0
 * Callers:
 *     GetVolumePathNameInternalW @ 0x18003F980 (GetVolumePathNameInternalW.c)
 * Callees:
 *     Basep8BitStringToDynamicUnicodeString @ 0x1800371AC (Basep8BitStringToDynamicUnicodeString.c)
 *     GetDriveTypeW @ 0x18003F600 (GetDriveTypeW.c)
 */

UINT __stdcall GetDriveTypeA(LPCSTR lpRootPathName)
{
  LPCSTR v1; // rbx
  UINT DriveTypeW; // edi
  _UNICODE_STRING UnicodeString; // [rsp+20h] [rbp-18h] BYREF

  v1 = lpRootPathName;
  if ( lpRootPathName )
  {
    if ( !(unsigned int)Basep8BitStringToDynamicUnicodeString((__int64)&UnicodeString, lpRootPathName) )
      return 1;
    lpRootPathName = (LPCSTR)UnicodeString.Buffer;
  }
  DriveTypeW = GetDriveTypeW((LPCWSTR)lpRootPathName);
  if ( v1 )
    RtlFreeUnicodeString(&UnicodeString);
  return DriveTypeW;
}
