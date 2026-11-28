/*
 * XREFs of ?_UpdateImageHistory@CDesktopWallpaper@@AEAAJPEBG@Z @ 0x180445FB8
 * Callers:
 *     ?s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z @ 0x180446890 (-s_RegistryChangeCallback_Wallpaper@CDesktopWallpaper@@CAXPEAX@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ??_I@YAXPEAX_K1P6AX0@Z@Z @ 0x18008EF94 (--_I@YAXPEAX_K1P6AX0@Z@Z.c)
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z @ 0x1800B3DC8 (-SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z.c)
 *     ??_H@YAXPEAX_K1P6APEAX0@Z@Z @ 0x1800D0274 (--_H@YAXPEAX_K1P6APEAX0@Z@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x1801E4CF4 (-SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_UpdateImageHistory(CDesktopWallpaper *this, WCHAR *a2)
{
  int v3; // ebx
  unsigned int v5; // r15d
  unsigned int v6; // edi
  unsigned int i; // edi
  unsigned int v8; // edi
  unsigned __int16 *v9; // r9
  __int64 v10; // rax
  BOOL bIgnoreCase[2]; // [rsp+28h] [rbp-E0h]
  HKEY phkResult; // [rsp+38h] [rbp-D0h] BYREF
  LPCWSTR pszPath; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+48h] [rbp-C0h]
  __int64 v15; // [rsp+50h] [rbp-B8h]
  unsigned __int16 *v16[16]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR ValueName[264]; // [rsp+D8h] [rbp-30h] BYREF

  v3 = 0;
  if ( !*a2 )
    return 0LL;
  v5 = 0;
  `vector constructor iterator'(
    (PiiSafeKnownFolder *)v16,
    24LL,
    5LL,
    (NULLABLESTRING *(__fastcall *)(NULLABLESTRING *))Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  v6 = 0;
  do
  {
    if ( v6 >= 5 )
      break;
    bIgnoreCase[0] = v6;
    v3 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase);
    if ( v3 >= 0 )
    {
      pszPath = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
      v14 = -1LL;
      v15 = -1LL;
      if ( (int)SHRegAllocData(
                  HKEY_CURRENT_USER,
                  L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                  ValueName,
                  2u,
                  (void **)&pszPath) >= 0
        && PathFileExistsW(pszPath)
        && CompareStringOrdinal(pszPath, -1, a2, -1, 1) != 2 )
      {
        v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)&v16[3 * (int)v5++],
               (__int64)pszPath,
               0xFFFFFFFFFFFFFFFFuLL);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszPath);
    }
    ++v6;
  }
  while ( v3 >= 0 );
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( i = 0; v3 >= 0 && i < 5; ++i )
    {
      bIgnoreCase[0] = i;
      v3 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase);
      RegDeleteValueW(phkResult, ValueName);
    }
    RegCloseKey(phkResult);
  }
  if ( v3 >= 0 )
  {
    v8 = 0;
    do
    {
      if ( v8 >= 5 )
        break;
      bIgnoreCase[0] = v8;
      v3 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)bIgnoreCase);
      if ( v3 >= 0 )
      {
        if ( !v8 )
        {
          v9 = a2;
LABEL_26:
          v3 = SHRegSetString(
                 HKEY_CURRENT_USER,
                 L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                 ValueName,
                 (BYTE *)v9);
          goto LABEL_27;
        }
        v10 = v8 - 1;
        if ( (unsigned int)v10 < v5 )
        {
          v9 = v16[3 * v10];
          goto LABEL_26;
        }
      }
LABEL_27:
      ++v8;
    }
    while ( v3 >= 0 );
  }
  `vector destructor iterator'(
    (char *)v16,
    24LL,
    5LL,
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>);
  return (unsigned int)v3;
}
