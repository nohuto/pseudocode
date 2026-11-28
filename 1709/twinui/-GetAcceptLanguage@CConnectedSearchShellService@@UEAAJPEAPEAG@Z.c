/*
 * XREFs of ?GetAcceptLanguage@CConnectedSearchShellService@@UEAAJPEAPEAG@Z @ 0x1801F0C90
 * Callers:
 *     <none>
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18005EB08 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18007E388 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1800CD494 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x18015F448 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18016B484 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 */

HRESULT __fastcall CConnectedSearchShellService::GetAcceptLanguage(
        CConnectedSearchShellService *this,
        wchar_t **ppszAcceptLanguage)
{
  HRESULT result; // eax
  void *v4; // rcx
  int Error; // edi
  wchar_t *obj; // rbx
  Microsoft::WRL::Details::Dummy v7; // r8
  __int64 v8; // rax
  PCWSTR StringRawBuffer; // rax
  __int64 v10; // rax
  unsigned __int64 cchStringData; // rbx
  wchar_t *pszStringData; // r14
  unsigned __int64 v14; // rsi
  wchar_t *v15; // r15
  unsigned int cchLanguages; // [rsp+20h] [rbp-39h] BYREF
  Microsoft::WRL::Wrappers::HString strBCP47Language; // [rsp+28h] [rbp-31h] BYREF
  unsigned int ulNumLanguages; // [rsp+30h] [rbp-29h] BYREF
  CCoTaskMemPtr<unsigned short> spszLanguages; // [rsp+38h] [rbp-21h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszUILanguageList; // [rsp+40h] [rbp-19h] BYREF
  wchar_t *strRef; // [rsp+58h] [rbp-1h] BYREF
  Microsoft::WRL::Wrappers::HStringReference v22; // [rsp+60h] [rbp+7h] BYREF

  *ppszAcceptLanguage = 0LL;
  cchLanguages = 0;
  if ( GetThreadPreferredUILanguages(0x38u, &ulNumLanguages, 0LL, &cchLanguages)
    || (result = ResultFromKnownLastError(), result >= 0) )
  {
    Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spszLanguages);
    Error = _AllocArray<unsigned short,CTCoAllocPolicy>(v4, 1, cchLanguages, &spszLanguages._obj);
    if ( Error >= 0 )
    {
      obj = spszLanguages._obj;
      if ( GetThreadPreferredUILanguages(0x38u, &ulNumLanguages, spszLanguages._obj, &cchLanguages) )
      {
        Error = 0;
        goto LABEL_7;
      }
      Error = ResultFromKnownLastError();
      if ( Error >= 0 )
      {
LABEL_7:
        memset(&spszUILanguageList, 0, sizeof(spszUILanguageList));
        do
        {
          if ( !*obj )
            break;
          strBCP47Language.hstr_ = 0LL;
          strRef = obj;
          WindowsDeleteString(0LL);
          strBCP47Language.hstr_ = 0LL;
          Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v22, (const wchar_t **)&strRef, v7);
          Error = Bcp47Normalize(*(_QWORD *)(v8 + 24), &strBCP47Language);
          if ( Error >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(strBCP47Language.hstr_, 0LL);
            Error = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::ConcatFormat(
                      &spszUILanguageList,
                      L"%s, ",
                      StringRawBuffer);
          }
          WindowsDeleteString(strBCP47Language.hstr_);
          v10 = -1LL;
          while ( obj[++v10] != 0 )
            ;
          obj += v10 + 1;
        }
        while ( Error >= 0 );
        cchStringData = spszUILanguageList._cchStringData;
        pszStringData = spszUILanguageList._pszStringData;
        if ( spszUILanguageList._cchStringData == -1LL )
        {
          if ( spszUILanguageList._pszStringData )
          {
            do
              ++cchStringData;
            while ( spszUILanguageList._pszStringData[cchStringData] );
          }
          else
          {
            cchStringData = 0LL;
          }
        }
        v14 = cchStringData;
        if ( cchStringData )
        {
          v15 = &spszUILanguageList._pszStringData[cchStringData - 1];
          do
          {
            if ( !wcschr(L", ", *v15) )
              break;
            --v15;
            --v14;
          }
          while ( v14 );
          if ( v14 != cchStringData )
            pszStringData[v14] = 0;
        }
        memset(&spszUILanguageList, 0, sizeof(spszUILanguageList));
        *ppszAcceptLanguage = pszStringData;
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszUILanguageList);
      }
    }
    CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((CCoTaskMemPtr<_GUID> *)&spszLanguages);
    return Error;
  }
  return result;
}
