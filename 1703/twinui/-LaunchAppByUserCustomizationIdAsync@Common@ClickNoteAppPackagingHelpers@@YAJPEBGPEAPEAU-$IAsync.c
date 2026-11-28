/*
 * XREFs of ?LaunchAppByUserCustomizationIdAsync@Common@ClickNoteAppPackagingHelpers@@YAJPEBGPEAPEAU?$IAsyncOperation@_N@Foundation@Windows@@@Z @ 0x1803D56F0
 * Callers:
 *     ?DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x1803CD4C8 (-DoCustomLaunchIfUserOverridden@ClickNote@@AEAAJPEBG_N1PEA_NAEAKAEAV-$NativeString@V-$CoTaskMemP.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800815D4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_576b8cd1bae579509f54df7f3e4c9ab7___ @ 0x1803D5458 (Windows--Internal--MakeAsyncOperation_Windows--Internal--CBasicResult_unsigned_char_ea_1803D5458.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync(
        const wchar_t *userCustomizationId,
        Windows::Foundation::IAsyncOperation<bool> **operation)
{
  HRESULT v3; // eax
  TrustLevel v4; // r8d
  HRESULT v5; // ebx
  wchar_t *pszStringData; // rax
  Windows::Internal::ComTaskPoolHandler handler; // [rsp+28h] [rbp-58h] BYREF
  Windows::Internal::MoveOnCopy<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > > userCustomizationIdCopy; // [rsp+38h] [rbp-48h] BYREF
  ClickNoteAppPackagingHelpers::Common::LaunchAppByUserCustomizationIdAsync::__l2::<lambda_576b8cd1bae579509f54df7f3e4c9ab7> v10; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+8h]

  memset(&userCustomizationIdCopy, 0, 25);
  v3 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &userCustomizationIdCopy,
         userCustomizationId,
         0xFFFFFFFFFFFFFFFFuLL);
  v5 = v3;
  if ( v3 >= 0 )
  {
    v10.userCustomizationIdCopy._cchStringData = userCustomizationIdCopy._cchStringData;
    v10.userCustomizationIdCopy._cchStringDataCapacity = userCustomizationIdCopy._cchStringDataCapacity;
    pszStringData = userCustomizationIdCopy._pszStringData;
    memset(&userCustomizationIdCopy, 0, 24);
    v10.userCustomizationIdCopy._pszStringData = pszStringData;
    v10.userCustomizationIdCopy._fCopied = 0;
    userCustomizationIdCopy._fCopied = 1;
    handler._apartment = Any;
    handler._options = 128;
    handler._dwThreadId = 0;
    v5 = Windows::Internal::MakeAsyncOperation_Windows::Internal::CBasicResult_unsigned_char_0__bool_Windows::Internal::ComTaskPoolHandler__lambda_576b8cd1bae579509f54df7f3e4c9ab7___(
           &handler,
           operation,
           v4,
           &v10);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v10.userCustomizationIdCopy);
    if ( v5 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xA3u,
        "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
        v5);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x83u,
      "shell\\twinui\\clicknote\\lib\\clicknoteapppackaginghelpers.cpp",
      v3);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&userCustomizationIdCopy);
  return (unsigned int)v5;
}
