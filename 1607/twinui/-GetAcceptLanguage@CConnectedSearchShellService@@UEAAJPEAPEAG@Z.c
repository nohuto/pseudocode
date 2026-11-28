/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x18030DB70
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x1800C4F60 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800F275C (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F2A94 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x1800FC928 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??1?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x18015CE58 (--1-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18027FCB8 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

__int64 __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  int Error; // edi
  void *v4; // rcx
  PZZWSTR v5; // rbx
  HSTRING_HEADER *v6; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v8; // rax
  __int64 v9; // rsi
  unsigned __int16 *v10; // r14
  __int64 v11; // rbx
  wchar_t *v12; // r15
  ULONG pcchLanguagesBuffer; // [rsp+28h] [rbp-39h] BYREF
  HSTRING string; // [rsp+30h] [rbp-31h] BYREF
  PZZWSTR pwszLanguagesBuffer; // [rsp+38h] [rbp-29h] BYREF
  ULONG pulNumLanguages; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int16 *v18; // [rsp+48h] [rbp-19h] BYREF
  __int64 v19; // [rsp+50h] [rbp-11h]
  __int64 v20; // [rsp+58h] [rbp-9h]
  const WCHAR *v21; // [rsp+60h] [rbp-1h] BYREF
  HSTRING_HEADER v22; // [rsp+68h] [rbp+7h] BYREF

  *a2 = 0LL;
  pcchLanguagesBuffer = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, 0LL, &pcchLanguagesBuffer)
    || (Error = ResultFromKnownLastError(), Error >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::WeakRef *)&pwszLanguagesBuffer);
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1, pcchLanguagesBuffer, (void **)&pwszLanguagesBuffer);
    if ( Error >= 0 )
    {
      if ( GetThreadPreferredUILanguages(0x38u, &pulNumLanguages, pwszLanguagesBuffer, &pcchLanguagesBuffer) )
      {
        Error = 0;
        goto LABEL_7;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_7:
        v5 = pwszLanguagesBuffer;
        v18 = 0LL;
        v19 = 0LL;
        v20 = 0LL;
        do
        {
          if ( !*v5 )
            break;
          string = 0LL;
          v21 = v5;
          WindowsDeleteString(0LL);
          string = 0LL;
          v6 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, &v21);
          Error = Bcp47Normalize(v6[1].Reserved.Reserved1, &string);
          if ( Error >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      &v18,
                      (__int64)L"%s, ",
                      StringRawBuffer);
          }
          WindowsDeleteString(string);
          v8 = -1LL;
          do
            ++v8;
          while ( v5[v8] );
          v5 += v8 + 1;
        }
        while ( Error >= 0 );
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&v18);
        v9 = v19;
        v10 = v18;
        v11 = v19;
        if ( v19 )
        {
          v12 = &v18[v19 - 1];
          do
          {
            if ( !wcschr(L", ", *v12) )
              break;
            --v12;
            --v11;
          }
          while ( v11 );
          if ( v11 != v9 )
            v10[v11] = 0;
        }
        v18 = 0LL;
        v20 = 0LL;
        v19 = 0LL;
        *a2 = v10;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v18);
      }
    }
    CCoTaskMemPtr<unsigned short>::~CCoTaskMemPtr<unsigned short>((void **)&pwszLanguagesBuffer);
  }
  return (unsigned int)Error;
}
