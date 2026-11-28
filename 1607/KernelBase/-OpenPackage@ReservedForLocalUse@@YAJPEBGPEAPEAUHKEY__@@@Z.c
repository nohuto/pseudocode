/*
 * XREFs of ?OpenPackage@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x1800B944C
 * Callers:
 *     GetPackageInstallTime @ 0x1800B9550 (GetPackageInstallTime.c)
 * Callees:
 *     RegOpenCurrentUser @ 0x180011180 (RegOpenCurrentUser.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800111AC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     PackageFamilyNameFromFullName @ 0x180013590 (PackageFamilyNameFromFullName.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

LONG __fastcall ReservedForLocalUse::OpenPackage(const WCHAR *this, unsigned __int16 *a2, HKEY *a3)
{
  LONG result; // eax
  NTSTATUS v6; // eax
  LSTATUS v7; // ebx
  UINT32 packageFamilyNameLength; // [rsp+30h] [rbp-308h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-300h] BYREF
  WCHAR packageFamilyName[72]; // [rsp+40h] [rbp-2F8h] BYREF
  wchar_t Buffer[296]; // [rsp+D0h] [rbp-268h] BYREF

  packageFamilyNameLength = 65;
  result = PackageFamilyNameFromFullName(this, &packageFamilyNameLength, packageFamilyName);
  if ( !result )
  {
    v6 = RtlStringCchPrintfW(
           Buffer,
           296LL,
           L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s\\%s",
           packageFamilyName,
           this);
    if ( v6 >= 0 )
    {
      result = RegOpenCurrentUser(0x20019u, &phkResult);
      if ( !result )
      {
        v7 = RegOpenKeyExInternalW(phkResult, Buffer, 0, 0x20019u, a2);
        RegCloseKey(phkResult);
        if ( v7 == 2 )
          return 1168;
        return v7;
      }
    }
    else if ( v6 == -2147483643 )
    {
      return 87;
    }
    else
    {
      return RtlNtStatusToDosErrorNoTeb(v6);
    }
  }
  return result;
}
