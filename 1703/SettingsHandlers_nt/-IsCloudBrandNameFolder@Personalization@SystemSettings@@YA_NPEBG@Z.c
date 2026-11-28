/*
 * XREFs of ?IsCloudBrandNameFolder@Personalization@SystemSettings@@YA_NPEBG@Z @ 0x180199404
 * Callers:
 *     ?IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@_N@Z @ 0x1801994E0 (-IsFolderSupported@CSlideshowFolderHelper@Personalization@SystemSettings@@QEAA_NPEAUIShellItem@@.c)
 *     ?GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA?AW4SourceType@123@XZ @ 0x1801A287C (-GetSourceType@CSlideshowFolder@Personalization@SystemSettings@@QEAA-AW4SourceType@123@XZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Personalization::IsCloudBrandNameFolder(LPCWSTR pszFile1, const unsigned __int16 *a2)
{
  bool v3; // bl
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rax
  PWSTR ppszPath; // [rsp+28h] [rbp-20h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]
  __int64 v11; // [rsp+38h] [rbp-10h]

  v3 = 0;
  ppszPath = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  v4 = -1LL;
  v10 = -1LL;
  v11 = -1LL;
  if ( SHGetKnownFolderPath(&FOLDERID_OneDrive, 0, 0LL, &ppszPath) >= 0 )
  {
    v5 = PathCommonPrefixW(pszFile1, ppszPath, 0LL);
    if ( ppszPath )
    {
      if ( v5 > 0 )
      {
        v6 = -1LL;
        do
          ++v6;
        while ( ppszPath[v6] );
        if ( v5 == (_DWORD)v6 )
        {
          v7 = -1LL;
          do
            ++v7;
          while ( ppszPath[v7] );
          do
            ++v4;
          while ( pszFile1[v4] );
          v3 = (int)v4 <= (int)v7 || pszFile1[(int)v7] == 92;
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
  return v3;
}
