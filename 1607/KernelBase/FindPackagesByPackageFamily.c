/*
 * XREFs of FindPackagesByPackageFamily @ 0x180010D90
 * Callers:
 *     GetPackagesByPackageFamily @ 0x18000F2B0 (GetPackagesByPackageFamily.c)
 * Callees:
 *     ?DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z @ 0x180010FCC (-DoesPackageMeetTheFilters@ReservedForLocalUse@@YAJPEAUHKEY__@@PEBGIPEAI@Z.c)
 *     ?OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z @ 0x180011098 (-OpenFamily@ReservedForLocalUse@@YAJPEBGPEAPEAUHKEY__@@@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180013040 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     RegEnumKeyExW @ 0x18002C930 (RegEnumKeyExW.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     __security_check_cookie @ 0x180079C10 (__security_check_cookie.c)
 */

LONG __stdcall FindPackagesByPackageFamily(
        PCWSTR packageFamilyName,
        UINT32 packageFilters,
        UINT32 *count,
        PWSTR *packageFullNames,
        UINT32 *bufferLength,
        WCHAR *buffer,
        UINT32 *packageProperties)
{
  UINT32 v7; // r14d
  LONG result; // eax
  DWORD v11; // eax
  UINT32 v12; // r12d
  char v13; // r13
  LSTATUS v14; // edi
  LSTATUS DoesPackageMeetTheFilters; // eax
  unsigned __int16 *v16; // rbx
  UINT32 *v17; // rdx
  bool v18; // cc
  unsigned int *lpReserved; // [rsp+20h] [rbp-E0h]
  DWORD cchName; // [rsp+40h] [rbp-C0h] BYREF
  int v21; // [rsp+44h] [rbp-BCh]
  UINT32 v22; // [rsp+48h] [rbp-B8h]
  UINT32 v23; // [rsp+4Ch] [rbp-B4h] BYREF
  HKEY hKey; // [rsp+50h] [rbp-B0h] BYREF
  WCHAR *v25; // [rsp+58h] [rbp-A8h]
  PWSTR *v26; // [rsp+60h] [rbp-A0h]
  UINT32 *v27; // [rsp+68h] [rbp-98h]
  struct HKEY__ Name[64]; // [rsp+70h] [rbp-90h] BYREF

  v7 = 0;
  v22 = packageFilters;
  v27 = packageProperties;
  v26 = packageFullNames;
  v25 = buffer;
  if ( !packageFamilyName
    || !packageFilters
    || !count
    || *count && !packageFullNames
    || packageFullNames && !buffer
    || !bufferLength
    || *bufferLength && !buffer )
  {
    return 87;
  }
  result = ReservedForLocalUse::OpenFamily(
             (ReservedForLocalUse *)packageFamilyName,
             (const unsigned __int16 *)&hKey,
             (HKEY *)count);
  if ( result == 1168 )
  {
    *count = 0;
    *bufferLength = 0;
    return 0;
  }
  if ( result )
    return result;
  v11 = 0;
  v12 = 0;
  v21 = 0;
  if ( !packageFullNames || (v13 = 1, !buffer) )
    v13 = 0;
  do
  {
    cchName = 128;
    v14 = RegEnumKeyExW(hKey, v11, (LPWSTR)Name, &cchName, 0LL, 0LL, 0LL, 0LL);
    if ( v14 )
      break;
    DoesPackageMeetTheFilters = ReservedForLocalUse::DoesPackageMeetTheFilters(
                                  (ReservedForLocalUse *)hKey,
                                  Name,
                                  (const unsigned __int16 *)v22,
                                  (unsigned int)&v23,
                                  lpReserved);
    v14 = DoesPackageMeetTheFilters;
    if ( DoesPackageMeetTheFilters )
    {
      if ( DoesPackageMeetTheFilters == 1169 )
        v14 = 0;
    }
    else
    {
      if ( v13 )
      {
        if ( v12 >= *count || v7 + cchName + 1 > *bufferLength )
        {
          v13 = 0;
        }
        else
        {
          v16 = &v25[v7];
          RtlStringCchCopyW(v16, *bufferLength - v7, (const unsigned __int16 *)Name);
          v17 = v27;
          v26[v12] = v16;
          if ( v17 )
            v17[v12] = v23;
        }
      }
      v7 += cchName + 1;
      ++v12;
    }
    v11 = ++v21;
  }
  while ( !v14 );
  RegCloseKey(hKey);
  if ( v14 == 259 )
  {
    *count = v12;
    v18 = v7 <= *bufferLength;
    *bufferLength = v7;
    if ( !v18 )
      return 122;
    return 0;
  }
  if ( v14 == 234 )
    return 15701;
  return v14;
}
