/*
 * XREFs of ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x18002D00C
 * Callers:
 *     FindPackagesByPackageFamily @ 0x18002CD10 (FindPackagesByPackageFamily.c)
 * Callees:
 *     RegOpenKeyExInternalW @ 0x18001F380 (RegOpenKeyExInternalW.c)
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     RegOpenCurrentUser @ 0x18002D0F0 (RegOpenCurrentUser.c)
 *     ?RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18002D2BC (-RtlStringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z @ 0x180034F1C (-PackageIdBasicFromFamilyName@Internal@ARI@@YAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

ULONG __fastcall ReservedForLocalUse::OpenFamily(ReservedForLocalUse *this, unsigned __int16 *a2, HKEY *a3)
{
  NTSTATUS v5; // eax
  ULONG result; // eax
  LSTATUS v7; // ebx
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
      v7 = RegOpenKeyExInternalW(phkResult, Buffer, 0, 0x20019u, a2, 0LL);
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
