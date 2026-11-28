/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x1801960EC
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x180196370 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x1800104E4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180051F64 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18005B438 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18006E9E8 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007444C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180074478 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180077D38 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180117504 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180117504.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        _QWORD *a4)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  const WCHAR *v6; // rcx
  HANDLE FirstFileW; // r12
  int v8; // r15d
  _QWORD *v9; // rsi
  __int64 *v10; // rbx
  char *v11; // rdx
  const WCHAR *v12; // r13
  LPWSTR ExtensionW; // rax
  __int64 v14; // rdi
  __int64 v15; // r14
  __int64 v16; // r13
  __int64 v17; // [rsp+28h] [rbp-E0h]
  LPWSTR lpsz; // [rsp+30h] [rbp-D8h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-D0h]
  __int64 v20; // [rsp+40h] [rbp-C8h]
  _QWORD *v21; // [rsp+48h] [rbp-C0h]
  __int64 *v22; // [rsp+50h] [rbp-B8h]
  __int64 v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h]
  void *v25[4]; // [rsp+70h] [rbp-98h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+90h] [rbp-78h] BYREF
  void *v27[4]; // [rsp+B0h] [rbp-58h] BYREF
  void *v28[5]; // [rsp+D0h] [rbp-38h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+F8h] [rbp-10h] BYREF

  v24 = -2LL;
  v21 = a4;
  v22 = a2;
  v4 = *a1;
  v5 = a1[1];
  v23 = v5;
  while ( 1 )
  {
    v17 = v4;
    if ( v4 == v5 )
      break;
    std::wstring::wstring(v27);
    std::wstring::wstring(lpFileName);
    std::wstring::append(lpFileName, (char *)L"\\*");
    v6 = (const WCHAR *)lpFileName;
    if ( lpFileName[3] >= (LPCWSTR)8 )
      v6 = lpFileName[0];
    FirstFileW = FindFirstFileW(v6, &FindFileData);
    v8 = 0;
    if ( FirstFileW != (HANDLE)-1LL )
    {
      v9 = v21;
      v10 = v22;
      do
      {
        if ( (FindFileData.dwFileAttributes & 0x10) == 0 )
        {
          std::wstring::wstring(v25);
          std::wstring::append(v25, (char *)L"\\");
          std::wstring::append(v25, (char *)FindFileData.cFileName);
          lpsz = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v20 = 0LL;
          v11 = (char *)v25;
          if ( v25[3] >= (void *)8 )
            v11 = (char *)v25[0];
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)&lpsz,
            v11,
            0xFFFFFFFFFFFFFFFFuLL);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
          v12 = lpsz;
          CharLowerBuffW(lpsz, cchLength[0]);
          ExtensionW = PathFindExtensionW(v12);
          v14 = v10[1];
          v15 = *v10;
          if ( *v10 != v14 )
          {
            v16 = (__int64)ExtensionW;
            do
            {
              if ( !(unsigned int)std::wstring::compare(v15, v16) )
                break;
              v15 += 32LL;
            }
            while ( v15 != v14 );
            if ( v15 != v14 )
            {
              std::wstring::wstring(v28, (void **)lpsz);
              std::vector<std::wstring>::push_back(v9, v28);
              std::wstring::_Tidy(v28, 1, 0LL);
              ++v8;
            }
          }
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
          std::wstring::_Tidy(v25, 1, 0LL);
        }
      }
      while ( FindNextFileW(FirstFileW, &FindFileData) && v8 < 5 );
      FindClose(FirstFileW);
      v4 = v17;
      v5 = v23;
    }
    std::wstring::_Tidy((void **)lpFileName, 1, 0LL);
    std::wstring::_Tidy(v27, 1, 0LL);
    v4 += 32LL;
  }
}
