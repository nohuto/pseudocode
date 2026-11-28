/*
 * XREFs of ?GenerateAppIDWorker@CAppResolverCacheManager@@SAJPEBG00PEAPEAG@Z @ 0x18005B5A0
 * Callers:
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x18001A54C (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ?_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z @ 0x1800F0714 (-_GetAppIDForShortcutImpl@CAppResolver@@AEAAJPEAUIShellLinkW@@PEAUIShellItem@@PEAPEAG@Z.c)
 *     ?GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z @ 0x1800F0910 (-GetAppIDForProcess@CAppResolver@@UEAAJKPEAPEAGPEAH11@Z.c)
 *     ?GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z @ 0x1800F0C20 (-GetAppIDForWindow@CAppResolver@@UEAAJPEAUHWND__@@PEAPEAGPEAH22@Z.c)
 *     ?_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@@PEBG222PEAPEAG@Z @ 0x180182ED8 (-_FindMatchingAppGetAppID@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEBVCCacheShortcut@.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C6D8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F2B10 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1801053A4 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?HashPathToGUID@@YAHPEBGPEAU_GUID@@@Z @ 0x180195958 (-HashPathToGUID@@YAHPEBGPEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall CAppResolverCacheManager::GenerateAppIDWorker(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  unsigned int v4; // r15d
  const WCHAR *v8; // rdi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // r14
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // r9
  unsigned __int64 v13; // rbx
  unsigned __int64 v14; // rax
  char *v15; // rdi
  unsigned __int16 *v16; // rdx
  int v17; // r10d
  __int64 v18; // r8
  unsigned __int16 v19; // cx
  unsigned __int64 v20; // r14
  int v22; // eax
  int v23; // ebx
  __int64 v24; // rbx
  __int64 v25; // rdx
  int v26; // eax
  int v27; // edi
  int v28; // eax
  int v29; // eax
  int v30; // eax
  int v31; // eax
  int v32; // edx
  int v33; // ecx
  int v34; // eax
  BYTE *pbData[3]; // [rsp+30h] [rbp-358h] BYREF
  BYTE v36[24]; // [rsp+48h] [rbp-340h] BYREF
  _BYTE v37[80]; // [rsp+60h] [rbp-328h] BYREF
  unsigned __int16 v38[64]; // [rsp+B0h] [rbp-2D8h] BYREF
  WCHAR sz[264]; // [rsp+130h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+0h]

  v4 = 0;
  *a4 = 0LL;
  v8 = a1;
  if ( !a2 || !*a2 )
  {
    v9 = -1LL;
    do
      ++v9;
    while ( a1[v9] );
    v10 = v9 + 1;
    *a4 = 0LL;
    if ( v9 + 1 >= v9 && (*a4 = 0LL, is_mul_ok(v10, 2uLL)) )
    {
      v11 = (unsigned __int16 *)CoTaskMemAlloc(2 * v10);
      *a4 = v11;
      v12 = v11;
      if ( v11 )
      {
        if ( v10 > 0x7FFFFFFF || v9 >= 0x7FFFFFFF )
        {
          if ( v9 != -1LL )
            *v11 = 0;
        }
        else
        {
          if ( !v8 )
          {
            v8 = &pszPath;
            v9 = 0LL;
          }
          if ( v10 )
          {
            v13 = v9 - v10;
            v14 = v10;
            v15 = (char *)((char *)v8 - (char *)v12);
            v16 = v12;
            v17 = 0;
            v18 = 0LL;
            while ( v13 + v14 )
            {
              v19 = *(unsigned __int16 *)((char *)v16 + (_QWORD)v15);
              if ( !v19 )
                break;
              *v16 = v19;
              ++v18;
              ++v16;
              if ( !--v14 )
              {
                --v16;
                v17 = -2147024774;
                --v18;
                break;
              }
            }
            v20 = v10 - v18;
            *v16 = 0;
            if ( v17 >= 0 && v20 > 1 && 2 * v20 > 2 )
              memset_0(&v12[v18 + 1], 0, 2 * v20 - 2);
          }
        }
        return v4;
      }
      v4 = -2147024882;
    }
    else
    {
      v4 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x48A,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)v4);
    return v4;
  }
  v22 = StringCchCopyW(sz, 0x104uLL, a1);
  v23 = v22;
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x463,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v22);
  if ( v23 < 0 )
    return (unsigned int)v23;
  v24 = -1LL;
  v25 = -1LL;
  do
    ++v25;
  while ( sz[v25] );
  CharUpperBuffW(sz, v25);
  memset(pbData, 0, sizeof(pbData));
  v26 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(pbData, sz);
  v27 = v26;
  if ( v26 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x46A,
      (__int64)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v26);
  if ( v27 >= 0 )
  {
    v28 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(pbData, a2);
    v27 = v28;
    if ( v28 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x46D,
        (__int64)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v28);
    if ( v27 >= 0 )
    {
      v29 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(pbData, a3);
      v27 = v29;
      if ( v29 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x470,
          (__int64)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v29);
      if ( v27 >= 0 )
      {
        v27 = -2147467259;
        if ( (unsigned int)HashPathToGUID(pbData[0], v36) )
        {
          v30 = SHStringFromGUIDW(v36, v37, 39LL);
          v27 = v30;
          if ( v30 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x478,
              (__int64)"shell\\shell32\\appresolvercache.cpp",
              (const char *)(unsigned int)v30);
          if ( v27 >= 0 )
          {
            v31 = StringCchPrintfW(v38, 0x40uLL, L"Microsoft.AutoGenerated.%s", v37);
            v27 = v31;
            if ( v31 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x47C,
                (__int64)"shell\\shell32\\appresolvercache.cpp",
                (const char *)(unsigned int)v31);
            if ( v27 >= 0 )
            {
              do
                ++v24;
              while ( v38[v24] );
              v34 = _AllocStringWorker<CTCoAllocPolicy>(v33, v32, (unsigned int)v38, v24);
              v27 = v34;
              if ( v34 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x47F,
                  (__int64)"shell\\shell32\\appresolvercache.cpp",
                  (const char *)(unsigned int)v34);
            }
          }
        }
      }
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(pbData);
  return (unsigned int)v27;
}
