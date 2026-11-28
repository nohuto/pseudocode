/*
 * XREFs of ?IsOS_OS_ANYSERVER@@YAHXZ @ 0x1800CD808
 * Callers:
 *     ?PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ @ 0x1800407E0 (-PerformDelayedInitialization@CQuietHoursManager@@UEAAJXZ.c)
 *     ?RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ @ 0x1804ABF24 (-RuntimeClassInitialize@HideWallpaperIconsObject@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall IsOS_OS_ANYSERVER()
{
  unsigned int Version; // ecx
  _OSVERSIONINFOEXW osvi; // [rsp+20h] [rbp-138h] BYREF

  osvi.dwOSVersionInfoSize = 284;
  Version = GetVersionExW((LPOSVERSIONINFOW)&osvi);
  if ( Version )
    return (unsigned __int8)(osvi.wProductType - 2) <= 1u;
  return Version;
}
