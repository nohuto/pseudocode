/*
 * XREFs of ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z @ 0x1801A0014
 * Callers:
 *     ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ @ 0x1801A02A0 (-InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180011DB4 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C928 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18005C958 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180064018 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x1800B95AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x1800D8214 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x18010CA28 (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18016E028 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801A0EE0 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall SystemSettings::Personalization::GetNumOfImagesFromDirectories(
        __int64 *a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v4; // rbx
  __int64 v5; // rsi
  const WCHAR *v6; // rcx
  HANDLE FirstFileW; // r12
  int v8; // r15d
  __int64 v9; // rsi
  __int64 *v10; // rbx
  char *v11; // rdx
  const WCHAR *v12; // r13
  LPWSTR ExtensionW; // rax
  __int64 v14; // rdi
  __int64 v15; // r14
  LPWSTR v16; // r13
  __int64 v17; // [rsp+28h] [rbp-E0h]
  LPWSTR lpsz; // [rsp+30h] [rbp-D8h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-D0h]
  __int64 v20; // [rsp+40h] [rbp-C8h]
  __int64 v21; // [rsp+48h] [rbp-C0h]
  __int64 *v22; // [rsp+50h] [rbp-B8h]
  __int64 v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h]
  _QWORD v25[4]; // [rsp+70h] [rbp-98h] BYREF
  LPCWSTR lpFileName[4]; // [rsp+90h] [rbp-78h] BYREF
  _QWORD v27[4]; // [rsp+B0h] [rbp-58h] BYREF
  _QWORD v28[5]; // [rsp+D0h] [rbp-38h] BYREF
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
    std::wstring::wstring((__int64)v27, v4);
    std::wstring::wstring((__int64)lpFileName, (__int64)v27);
    std::wstring::append((__int64)lpFileName, L"\\*");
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
          std::wstring::wstring((__int64)v25, (__int64)v27);
          std::wstring::append((__int64)v25, L"\\");
          std::wstring::append((__int64)v25, FindFileData.cFileName);
          lpsz = 0LL;
          *(_QWORD *)cchLength = 0LL;
          v20 = 0LL;
          v11 = (char *)v25;
          if ( v25[3] >= 8uLL )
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
            v16 = ExtensionW;
            do
            {
              if ( !(unsigned int)std::wstring::compare(v15, v16) )
                break;
              v15 += 32LL;
            }
            while ( v15 != v14 );
            if ( v15 != v14 )
            {
              std::wstring::wstring((__int64)v28, (__int64)lpsz);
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
    std::wstring::_Tidy(lpFileName, 1, 0LL);
    std::wstring::_Tidy(v27, 1, 0LL);
    v4 += 32LL;
  }
}
