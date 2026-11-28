/*
 * XREFs of ComputeUserHash @ 0x180244C34
 * Callers:
 *     ?IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@@Z @ 0x180241268 (-IsFeaturedApplicationDisabled@@YA_NW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Wi.c)
 *     ?DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@ApplicationDefaults@Internal@Windows@@E@Z @ 0x180272350 (-DisableFeaturedApplication@ApplicationDefaultCategoriesImpl@@UEAAJW4ApplicationDefaultCategory@.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002089C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180020A24 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x180020BD4 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     SHGetUserSid @ 0x1800296D8 (SHGetUserSid.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800962F0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BAD24 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800C1C08 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall ComputeUserHash(__int64 a1, char **a2)
{
  void *v3; // rcx
  int v4; // eax
  unsigned int v5; // ebx
  unsigned __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rdx
  struct HashAlgorithms::HASH_RESULT *v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  struct HashAlgorithms::HASH_RESULT *v14; // [rsp+20h] [rbp-49h]
  HLOCAL hMem; // [rsp+30h] [rbp-39h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-31h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-29h]
  __int64 v18; // [rsp+48h] [rbp-21h]
  void **v19; // [rsp+50h] [rbp-19h] BYREF
  WCHAR v20[32]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  v4 = SHGetUserSid(v3, (LPWSTR *)&hMem);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x18,
      (__int64)"internal\\shell\\private\\inc\\progidhelpers.h",
      (const char *)(unsigned int)v4);
    goto LABEL_14;
  }
  v6 = -1LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v18 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         (__int64)hMem,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v7;
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           &lpsz,
           L"{925086B4-F955-408C-A2BB-BDBF0706A175}");
    v5 = v7;
    if ( v7 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v19 = &HashAlgorithms::PatentHash::`vftable';
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      v7 = HashAlgorithms::PatentHashBase::BuildHashStrings(
             (HashAlgorithms::PatentHashBase *)&v19,
             lpsz,
             2 * cchLength[0] + 2,
             v9,
             (struct HashAlgorithms::HASH_RESULT *)v20);
      v5 = v7;
      if ( v7 >= 0 )
      {
        do
          ++v6;
        while ( v20[v6] );
        v12 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, v20, v6, (__int64)v14, a2);
        v5 = v12;
        if ( v12 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x27,
            (__int64)"internal\\shell\\private\\inc\\progidhelpers.h",
            (const char *)(unsigned int)v12);
        goto LABEL_13;
      }
      v8 = 38LL;
    }
    else
    {
      v8 = 30LL;
    }
  }
  else
  {
    v8 = 28LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"internal\\shell\\private\\inc\\progidhelpers.h",
    (const char *)(unsigned int)v7);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
  return v5;
}
