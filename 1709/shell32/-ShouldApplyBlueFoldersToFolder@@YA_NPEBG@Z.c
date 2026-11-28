/*
 * XREFs of ?ShouldApplyBlueFoldersToFolder@@YA_NPEBG@Z @ 0x1803FC844
 * Callers:
 *     ?GetIconId@CFolderThumbnail@@AEBA?AW4SHSTOCKICONID@@_N@Z @ 0x1803FBF3C (-GetIconId@CFolderThumbnail@@AEBA-AW4SHSTOCKICONID@@_N@Z.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D980 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x18009DB88 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

bool __fastcall ShouldApplyBlueFoldersToFolder(LPCWCH lpString1)
{
  bool v2; // zf
  bool v3; // bl
  PWSTR ppszPath; // [rsp+20h] [rbp-40h] BYREF
  __int64 v6; // [rsp+28h] [rbp-38h]
  __int64 v7; // [rsp+30h] [rbp-30h]
  LPCWCH lpString2[3]; // [rsp+38h] [rbp-28h] BYREF

  ppszPath = 0LL;
  v6 = 0LL;
  v7 = 0LL;
  memset(lpString2, 0, sizeof(lpString2));
  if ( lpString1
    && (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath),
        v6 = -1LL,
        v7 = -1LL,
        SHGetKnownFolderPath(&FOLDERID_Profile, 0, 0LL, &ppszPath) >= 0)
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)lpString2,
              (__int64 *)&ppszPath) >= 0
    && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
              lpString2,
              (__int64)L"\\OneDrive",
              9uLL) >= 0 )
  {
    v2 = (PathComparePaths((WCHAR *)lpString2[0], lpString1) & 0xE) == 0;
  }
  else
  {
    v2 = StrStrIW(lpString1, L"OneDrive") == 0LL;
  }
  v3 = !v2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)lpString2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return v3;
}
