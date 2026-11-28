/*
 * XREFs of ?_GetVolumeNameForVolumeMountPoint@@YAJPEBGPEAGK@Z @ 0x180348108
 * Callers:
 *     ?InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ @ 0x18033C070 (-InitCommonPrsht@CFilePropSheetPage@@QEAAJXZ.c)
 *     ?_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ @ 0x1803529F8 (-_InitSingleFilePrsht@CFilePropSheetPage@@AEAAHXZ.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetVolumeNameForVolumeMountPoint(char *a1, LPWSTR lpszVolumeName)
{
  int v3; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = StringCchCopyW((char *)pszPath, 261LL, a1);
  if ( v3 >= 0 )
  {
    v3 = PathCchAddBackslash(pszPath, 0x105uLL);
    if ( v3 >= 0 && !GetVolumeNameForVolumeMountPointW(pszPath, lpszVolumeName, 0x104u) )
      return (unsigned int)ResultFromKnownLastError();
  }
  return (unsigned int)v3;
}
