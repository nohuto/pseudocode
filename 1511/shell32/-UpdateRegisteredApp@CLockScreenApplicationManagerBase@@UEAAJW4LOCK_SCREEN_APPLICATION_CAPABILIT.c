/*
 * XREFs of ?UpdateRegisteredApp@CLockScreenApplicationManagerBase@@UEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG11@Z @ 0x18052C970
 * Callers:
 *     <none>
 * Callees:
 *     SHRegSubKeyExistsW @ 0x1800D7C08 (SHRegSubKeyExistsW.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z @ 0x180530320 (-GetVersionFromPackageFullName@@YAJPEBGPEAGI@Z.c)
 *     ?ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z @ 0x1805317C0 (-ValidateParams@@YAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBGPEAPEAG@Z.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::UpdateRegisteredApp(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        unsigned __int16 *a5)
{
  int VersionFromPackageFullName; // ebx
  const wchar_t *v8; // rax
  unsigned int v9; // r8d
  HLOCAL hMem[2]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v12[264]; // [rsp+40h] [rbp-448h] BYREF
  unsigned __int16 v13[264]; // [rsp+250h] [rbp-238h] BYREF

  VersionFromPackageFullName = ValidateParams(a2, a3, hMem);
  if ( VersionFromPackageFullName >= 0 )
  {
    if ( a2 == 1 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Tile";
    }
    else if ( a2 == 2 )
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Badge";
    }
    else
    {
      v8 = L"Software\\Microsoft\\Windows\\CurrentVersion\\Authentication\\LogonUI\\Notifications\\Alarm";
      if ( a2 != 16 )
        v8 = L"BadKey";
    }
    VersionFromPackageFullName = StringCchPrintfW(v12, 260LL, L"%s\\%s\\%s", hMem[0], v8, a4);
    if ( VersionFromPackageFullName >= 0 )
    {
      VersionFromPackageFullName = -2147023728;
      if ( (unsigned int)SHRegSubKeyExistsW(HKEY_USERS, v12) )
      {
        VersionFromPackageFullName = GetVersionFromPackageFullName(a5, v13, v9);
        if ( VersionFromPackageFullName >= 0 )
        {
          VersionFromPackageFullName = SHRegSetStringW(-2147483645LL, v12, L"PackageFullName", a5);
          if ( VersionFromPackageFullName >= 0 )
            VersionFromPackageFullName = SHRegSetStringW(-2147483645LL, v12, L"Version", v13);
        }
      }
    }
    LocalFree(hMem[0]);
  }
  return (unsigned int)VersionFromPackageFullName;
}
