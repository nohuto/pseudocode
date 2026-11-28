/*
 * XREFs of ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18009DCF8
 * Callers:
 *     ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18009D510 (-HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z @ 0x18009DE00 (-BuildHashStrings@PatentHashBase@HashAlgorithms@@QEAAJPEBXIPEAUHASH_RESULT@2@1@Z.c)
 *     ?StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z @ 0x1800A5A80 (-StringCchCopyNExW@@YAJPEAG_KPEBG1PEAPEAGPEA_KK@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x180103594 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall ComputeHashFromString(__int64 a1, wchar_t **a2, __int64 a3)
{
  int Count; // eax
  const void **v5; // r9
  int v6; // eax
  unsigned int v7; // edi
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // rsi
  wchar_t *v10; // rax
  unsigned int v11; // ebx
  void **v13; // [rsp+40h] [rbp-78h] BYREF
  unsigned __int16 v14[32]; // [rsp+50h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+0h]

  v13 = &HashAlgorithms::PatentHash::`vftable';
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(a1, a2, a3, a1);
  v6 = HashAlgorithms::PatentHashBase::BuildHashStrings(
         (HashAlgorithms::PatentHashBase *)&v13,
         *v5,
         2 * Count + 2,
         (struct HashAlgorithms::HASH_RESULT *)v5,
         (struct HashAlgorithms::HASH_RESULT *)v14);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( v14[v8] );
    v9 = v8 + 1;
    *a2 = 0LL;
    if ( v8 + 1 < v8 )
    {
      v11 = -2147024362;
      goto LABEL_14;
    }
    *a2 = 0LL;
    if ( is_mul_ok(v9, 2uLL) )
    {
      v10 = (wchar_t *)CoTaskMemAlloc(2 * v9);
      *a2 = v10;
      if ( !v10 )
      {
        v11 = -2147024882;
        goto LABEL_14;
      }
      v11 = 0;
      StringCchCopyNExW(v10, v8 + 1, v14, v8, 0LL, 0LL, 0x300u);
    }
    else
    {
      v11 = -2147024362;
    }
    if ( (v11 & 0x80000000) == 0 )
      return v11;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)v11);
    return v11;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x38,
    (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
    (const char *)(unsigned int)v6);
  return v7;
}
