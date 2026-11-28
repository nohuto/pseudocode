/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x1803D7A40
 * Callers:
 *     ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x1803D79EC (-ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x1803D7C90 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x1803D8100 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     SHGetUserSid @ 0x1800AEBA8 (SHGetUserSid.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x1800C0374 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DF2F4 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x1800E20B0 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E2338 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E2370 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall ComputeUserHash(const unsigned __int16 *a1, char **a2)
{
  void **v4; // rax
  void *v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  unsigned __int64 v8; // rdi
  int v9; // eax
  __int64 v10; // rdx
  struct HashAlgorithms::HASH_RESULT *v11; // r9
  __int64 v12; // rdx
  __int64 v13; // rcx
  struct HashAlgorithms::HASH_RESULT *v15; // [rsp+20h] [rbp-59h]
  LPWSTR lpsz; // [rsp+30h] [rbp-49h] BYREF
  DWORD cchLength[2]; // [rsp+38h] [rbp-41h]
  __int64 v18; // [rsp+40h] [rbp-39h]
  HLOCAL hMem; // [rsp+48h] [rbp-31h] BYREF
  int (**v20)(HashAlgorithms::PatentHash *__hidden, const void *, unsigned int, const unsigned int *, struct HashAlgorithms::HASH_BUFFER *); // [rsp+50h] [rbp-29h] BYREF
  WCHAR v21[32]; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&(&hMem);
  v6 = SHGetUserSid(v5, (LPWSTR *)v4);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\shell32\\enlightenmentprompthelpers.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_14;
  }
  v8 = -1LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v18 = 0LL;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (LPVOID *)&lpsz,
         (__int64)hMem,
         0xFFFFFFFFFFFFFFFFuLL);
  v7 = v9;
  if ( v9 >= 0 )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(
           (__int64 *)&lpsz,
           (__int64)a1);
    v7 = v9;
    if ( v9 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v20 = (int (**)(HashAlgorithms::PatentHash *__hidden, const void *, unsigned int, const unsigned int *, struct HashAlgorithms::HASH_BUFFER *))&HashAlgorithms::PatentHash::`vftable';
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      v9 = HashAlgorithms::PatentHashBase::BuildHashStrings(
             &v20,
             lpsz,
             2 * cchLength[0] + 2,
             v11,
             (struct HashAlgorithms::HASH_RESULT *)v21);
      v7 = v9;
      if ( v9 >= 0 )
      {
        do
          ++v8;
        while ( v21[v8] );
        v9 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, v21, v8, (__int64)v15, a2);
        v7 = v9;
        if ( v9 >= 0 )
          goto LABEL_13;
        v10 = 45LL;
      }
      else
      {
        v10 = 44LL;
      }
    }
    else
    {
      v10 = 36LL;
    }
  }
  else
  {
    v10 = 34LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (__int64)"shell\\shell32\\enlightenmentprompthelpers.cpp",
    (const char *)(unsigned int)v9);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
  return v7;
}
