/*
 * XREFs of _lambda_576b8cd1bae579509f54df7f3e4c9ab7_::operator() @ 0x1803D54EC
 * Callers:
 *     Windows::Internal::COperationLambda0_Windows::Internal::CCallAsyncLambda__lambda_576b8cd1bae579509f54df7f3e4c9ab7____Windows::Internal::CBasicResult_unsigned_char_0___::Run @ 0x1803D5810 (Windows--Internal--COperationLambda0_Windows--Internal--CCallAsyncLambda__lambda_576b8cd1bae5795.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z @ 0x1803D5690 (-LaunchAppByAppUserModelId@Common@ClickNoteAppPackagingHelpers@@YAJPEBG@Z.c)
 *     ?TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0@Z @ 0x1803D5838 (-TryLaunchAppByPackageFamilyAndDisplayNameBlocking@Common@ClickNoteAppPackagingHelpers@@YAJPEBG0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_576b8cd1bae579509f54df7f3e4c9ab7_::operator()(
        Windows::Internal::CBasicResult<unsigned char,0> *result,
        __int64 a2)
{
  wchar_t *v4; // rax
  IAsyncInfo *wpAsyncInfo; // rcx
  HRESULT v6; // ebx
  unsigned int v7; // edx
  wchar_t *v8; // rax
  wchar_t *v9; // rdi
  HRESULT v10; // eax
  HRESULT v11; // eax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > adn; // [rsp+28h] [rbp-38h] BYREF
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > pfn; // [rsp+40h] [rbp-20h] BYREF
  void *retaddr; // [rsp+68h] [rbp+8h]

  v4 = wcschr((const wchar_t *)result->_wpAsyncInfo, 0x21u);
  wpAsyncInfo = result->_wpAsyncInfo;
  if ( v4 )
  {
    v6 = ClickNoteAppPackagingHelpers::Common::LaunchAppByAppUserModelId((const wchar_t *)wpAsyncInfo);
    if ( v6 < 0 )
    {
      v7 = 144;
LABEL_4:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v7,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v6);
    }
  }
  else
  {
    v8 = wcschr((const wchar_t *)wpAsyncInfo, 0x40u);
    v9 = v8;
    if ( !v8 )
    {
      v6 = -2147024809;
      v7 = 149;
      goto LABEL_4;
    }
    memset(&pfn, 0, sizeof(pfn));
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            &pfn,
            (const wchar_t *)result->_wpAsyncInfo,
            ((char *)v8 - (char *)result->_wpAsyncInfo) >> 1);
    v6 = v10;
    if ( v10 >= 0 )
    {
      memset(&adn, 0, sizeof(adn));
      v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              &adn,
              v9 + 1,
              0xFFFFFFFFFFFFFFFFuLL);
      v6 = v11;
      if ( v11 >= 0 )
      {
        *(_BYTE *)(a2 + 16) = ClickNoteAppPackagingHelpers::Common::TryLaunchAppByPackageFamilyAndDisplayNameBlocking(
                                pfn._pszStringData,
                                adn._pszStringData) >= 0;
        v6 = 0;
      }
      else
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x9Bu,
          "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
          v11);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&adn);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x99u,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v10);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pfn);
  }
  return (unsigned int)v6;
}
