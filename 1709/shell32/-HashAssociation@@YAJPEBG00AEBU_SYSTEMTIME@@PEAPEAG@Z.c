/*
 * XREFs of ?HashAssociation@@YAJPEBG00AEBU_SYSTEMTIME@@PEAPEAG@Z @ 0x18009D510
 * Callers:
 *     QueryUserAssocAndVerifyHash @ 0x18009CDDC (QueryUserAssocAndVerifyHash.c)
 *     SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___ @ 0x1800B34B8 (SetUserChoiceAndHash__lambda_19c568e2fd4dc404cbd1ff666406bb4e___.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18009D6AC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D760 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18009D78C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18009D980 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18009DC4C (-ConcatenateFileTime@@YAJAEBU_SYSTEMTIME@@AEAV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windo.c)
 *     ?ComputeHashFromString@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAPEAG@Z @ 0x18009DCF8 (-ComputeHashFromString@@YAJAEBV-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

__int64 __fastcall HashAssociation(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const struct _SYSTEMTIME *a4,
        unsigned __int16 **a5)
{
  __int64 v5; // rdi
  const struct _SYSTEMTIME *v6; // rsi
  unsigned __int64 v10; // rsi
  int v11; // ebx
  __int64 v12; // r8
  int v13; // eax
  int v14; // eax
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  LPWSTR lpsz; // [rsp+28h] [rbp-30h] BYREF
  DWORD cchLength[2]; // [rsp+30h] [rbp-28h]
  __int64 v21; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+40h]

  v5 = -1LL;
  lpsz = 0LL;
  v6 = a4;
  *(_QWORD *)cchLength = 0LL;
  *a5 = 0LL;
  v21 = 0LL;
  if ( a2 )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( a2[v10] );
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
            &lpsz,
            v10);
    if ( v11 < 0 )
    {
      v16 = (unsigned int)v11;
      v17 = 65LL;
LABEL_20:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v17,
        (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
        (const char *)v16);
      goto LABEL_17;
    }
    StringCchCopyNW(lpsz, v10 + 1, a2, v10);
    *(_QWORD *)cchLength = v10;
    v6 = a4;
  }
  else
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&lpsz);
  }
  if ( a1 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( a1[v12] );
  }
  else
  {
    v12 = 0LL;
  }
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&lpsz, a1, v12);
  v11 = v13;
  if ( v13 < 0 )
  {
    v17 = 66LL;
LABEL_29:
    v16 = (unsigned int)v13;
    goto LABEL_20;
  }
  if ( a3 )
  {
    do
      ++v5;
    while ( a3[v5] );
  }
  else
  {
    v5 = 0LL;
  }
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(&lpsz, a3, v5);
  v11 = v13;
  if ( v13 < 0 )
  {
    v17 = 67LL;
    goto LABEL_29;
  }
  v13 = ConcatenateFileTime(v6, &lpsz);
  v11 = v13;
  if ( v13 < 0 )
  {
    v17 = 68LL;
    goto LABEL_29;
  }
  v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
          &lpsz,
          L"User Choice set via Windows User Experience {D18B6DD5-6124-4341-9318-804003BAFA0B}",
          82LL);
  v11 = v13;
  if ( v13 < 0 )
  {
    v17 = 69LL;
    goto LABEL_29;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&lpsz);
  CharLowerBuffW(lpsz, cchLength[0]);
  v14 = ComputeHashFromString(&lpsz, a5);
  v11 = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x48,
      (__int64)"internal\\onecoreshell\\inc\\userchoicecore.h",
      (const char *)(unsigned int)v14);
LABEL_17:
  if ( lpsz )
    CoTaskMemFree(lpsz);
  return (unsigned int)v11;
}
