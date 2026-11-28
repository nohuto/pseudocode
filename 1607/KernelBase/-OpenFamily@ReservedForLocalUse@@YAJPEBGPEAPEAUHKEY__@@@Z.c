/*
 * XREFs of ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180011098
 * Callers:
 *     FindPackagesByPackageFamily @ 0x180010D90 (FindPackagesByPackageFamily.c)
 * Callees:
 *     RegOpenCurrentUser @ 0x180011180 (RegOpenCurrentUser.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800111AC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x18001A6E8 (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     RegOpenKeyExInternalW @ 0x18002D280 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

ULONG __fastcall ReservedForLocalUse::OpenFamily(ReservedForLocalUse *this, const unsigned __int16 *a2, HKEY *a3)
{
  NTSTATUS v5; // eax
  ULONG result; // eax
  int v7; // ebx
  const unsigned __int16 *v8; // rdx
  unsigned int *v9; // r9
  unsigned __int8 *v11; // [rsp+20h] [rbp-188h]
  unsigned int v12; // [rsp+30h] [rbp-178h] BYREF
  HKEY phkResult; // [rsp+38h] [rbp-170h] BYREF
  wchar_t Buffer[168]; // [rsp+40h] [rbp-168h] BYREF

  v5 = RtlStringCchPrintfW(
         Buffer,
         0xA8uLL,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Families\\%s",
         this);
  if ( v5 < 0 )
  {
    if ( v5 == -2147483643 )
      return 87;
    else
      return RtlNtStatusToDosErrorNoTeb(v5);
  }
  else
  {
    result = RegOpenCurrentUser(0x20019u, &phkResult);
    if ( !result )
    {
      v7 = RegOpenKeyExInternalW(phkResult, Buffer, (__int64)a2, 0LL);
      RegCloseKey(phkResult);
      if ( v7 == 2 )
      {
        v12 = 0;
        v7 = 1168;
        if ( (unsigned int)ARI::Internal::PackageIdBasicFromFamilyName(this, v8, (unsigned int)&v12, v9, v11) == 87 )
          return 87;
      }
      return v7;
    }
  }
  return result;
}
