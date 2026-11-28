/*
 * XREFs of ?ComputeUserHash@@YAJPEBGPEAPEAG@Z @ 0x18036BDF8
 * Callers:
 *     ?ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z @ 0x18036BDAC (-ComputeEnlightenmentSampleGroupHash@@YAJ_NPEAPEAG@Z.c)
 *     ?HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z @ 0x18036C000 (-HasEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@PEAE@Z.c)
 *     ?SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z @ 0x18036C390 (-SetEnlightenedUserAboutApp@CEnlightenmentPromptHelpers@@UEAAJPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D760 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D87C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18009DE00 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     SHGetUserSid @ 0x1800A915C (SHGetUserSid.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800BDF10 (-reset@-$unique_storage@U-$resource_policy@PEAGP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU-$integral_c.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z @ 0x180196144 (-Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG@Z.c)
 */

__int64 __fastcall ComputeUserHash(const unsigned __int16 *a1, char **a2)
{
  void *v4; // rcx
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int64 v7; // rdi
  int v8; // eax
  __int64 v9; // rdx
  struct HashAlgorithms::HASH_RESULT *v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  struct HashAlgorithms::HASH_RESULT *v15; // [rsp+20h] [rbp-59h]
  HLOCAL hMem; // [rsp+30h] [rbp-49h] BYREF
  LPWSTR lpsz; // [rsp+38h] [rbp-41h] BYREF
  DWORD cchLength[2]; // [rsp+40h] [rbp-39h]
  __int64 v19; // [rsp+48h] [rbp-31h]
  int (**v20)(HashAlgorithms::PatentHash *__hidden, const void *, unsigned int, const unsigned int *, struct HashAlgorithms::HASH_BUFFER *); // [rsp+50h] [rbp-29h] BYREF
  WCHAR v21[32]; // [rsp+60h] [rbp-19h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  *a2 = 0LL;
  hMem = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>::reset(
    &hMem,
    0LL);
  v5 = SHGetUserSid(v4, (LPWSTR *)&hMem);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x64,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
      (const char *)(unsigned int)v5);
    goto LABEL_14;
  }
  v7 = -1LL;
  lpsz = 0LL;
  *(_QWORD *)cchLength = 0LL;
  v19 = 0LL;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&lpsz,
         (__int64)hMem,
         0xFFFFFFFFFFFFFFFFuLL);
  v6 = v8;
  if ( v8 >= 0 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Concat(&lpsz, (__int64)a1);
    v6 = v8;
    if ( v8 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      CharLowerBuffW(lpsz, cchLength[0]);
      v20 = (int (**)(HashAlgorithms::PatentHash *__hidden, const void *, unsigned int, const unsigned int *, struct HashAlgorithms::HASH_BUFFER *))&HashAlgorithms::PatentHash::`vftable';
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
      v8 = HashAlgorithms::PatentHashBase::BuildHashStrings(
             &v20,
             lpsz,
             2 * cchLength[0] + 2,
             v10,
             (struct HashAlgorithms::HASH_RESULT *)v21);
      v6 = v8;
      if ( v8 >= 0 )
      {
        do
          ++v7;
        while ( v21[v7] );
        v13 = _AllocStringWorker<CTCoAllocPolicy>(v12, v11, v21, v7, (__int64)v15, a2);
        v6 = v13;
        if ( v13 < 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x73,
            (__int64)"internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
            (const char *)(unsigned int)v13);
        goto LABEL_13;
      }
      v9 = 114LL;
    }
    else
    {
      v9 = 106LL;
    }
  }
  else
  {
    v9 = 104LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v9,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\progidhelpers.h",
    (const char *)(unsigned int)v8);
LABEL_13:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&lpsz);
LABEL_14:
  if ( hMem )
    LocalFree(hMem);
  return v6;
}
