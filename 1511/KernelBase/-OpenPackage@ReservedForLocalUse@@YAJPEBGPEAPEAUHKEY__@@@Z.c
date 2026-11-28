/*
 * XREFs of ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180006088
 * Callers:
 *     GetPackageInstallTime @ 0x180005FE0 (GetPackageInstallTime.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     RegOpenCurrentUser @ 0x18002D0F0 (RegOpenCurrentUser.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18002D2BC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x180030AB8 (-PackageFamilyNameFromId@Internal@ARI@@YAJPEBUPACKAGE_ID@@PEAIPEAG@Z.c)
 *     ?PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x1800319C0 (-PackageIdBasicFromFullName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

ULONG __fastcall ReservedForLocalUse::OpenPackage(ReservedForLocalUse *this, const unsigned __int16 *a2, HKEY *a3)
{
  ULONG result; // eax
  unsigned __int16 *v6; // r9
  NTSTATUS v7; // eax
  int v8; // ebx
  unsigned __int8 *v9; // [rsp+20h] [rbp-E0h]
  unsigned int v10; // [rsp+30h] [rbp-D0h] BYREF
  struct PACKAGE_ID v11; // [rsp+34h] [rbp-CCh] BYREF
  unsigned int v12[60]; // [rsp+D0h] [rbp-30h] BYREF
  wchar_t Buffer[296]; // [rsp+1C0h] [rbp+C0h] BYREF

  v11.reserved = 65;
  v10 = 240;
  result = ARI::Internal::PackageIdBasicFromFullName(this, a2, (unsigned int)&v10, v12, v9);
  if ( !result )
  {
    result = ARI::Internal::PackageFamilyNameFromId((ARI::Internal *)v12, &v11, (unsigned int *)&v11.version.Minor, v6);
    if ( !result )
    {
      v7 = RtlStringCchPrintfW(
             Buffer,
             0x128uLL,
             L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s\\%s",
             &v11.version.Minor,
             this);
      if ( v7 < 0 )
      {
        if ( v7 == -2147483643 )
          return 87;
        else
          return RtlNtStatusToDosErrorNoTeb(v7);
      }
      else
      {
        result = RegOpenCurrentUser(0x20019u, (PHKEY)&v11.processorArchitecture);
        if ( !result )
        {
          v8 = RegOpenKeyExInternalW(*(HKEY *)&v11.processorArchitecture, Buffer, (__int64)a2, 0LL);
          RegCloseKey(*(HKEY *)&v11.processorArchitecture);
          if ( v8 == 2 )
            return 1168;
          return v8;
        }
      }
    }
  }
  return result;
}
