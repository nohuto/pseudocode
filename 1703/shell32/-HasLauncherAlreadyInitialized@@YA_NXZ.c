/*
 * XREFs of ?HasLauncherAlreadyInitialized@@YA_NXZ @ 0x18038C9AC
 * Callers:
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180382DC0 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z @ 0x180200A0C (-SHRegGetFILETIME@@YAJPEAUHKEY__@@PEBG1PEAU_FILETIME@@@Z.c)
 */

bool HasLauncherAlreadyInitialized(void)
{
  LSTATUS v0; // eax
  bool v1; // sf
  bool v2; // bl
  HKEY v3; // rcx
  HKEY phkResult; // [rsp+20h] [rbp-28h] BYREF
  struct _FILETIME v6; // [rsp+28h] [rbp-20h] BYREF

  phkResult = 0LL;
  v0 = RegOpenCurrentUser(0x20019u, &phkResult);
  v1 = v0 < 0;
  if ( v0 > 0 )
    v1 = 1;
  v2 = !v1
    && SHRegGetFILETIME(
         phkResult,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\StateStore",
         L"ItemsStateStoreLastWrite",
         &v6) >= 0;
  v3 = phkResult;
  phkResult = 0LL;
  if ( v3 )
    RegCloseKey(v3);
  return v2;
}
