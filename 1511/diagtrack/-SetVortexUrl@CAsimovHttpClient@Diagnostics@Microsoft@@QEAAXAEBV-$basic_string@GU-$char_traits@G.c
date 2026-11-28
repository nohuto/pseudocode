/*
 * XREFs of ?SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800D6AE8
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180014280 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@KKKKAEBV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180083CE8 (--0CAsimovHttpClient@Diagnostics@Microsoft@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$al.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x180039FE4 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180056B40 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ?AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x1800881D0 (-AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::CAsimovHttpClient::SetVortexUrl(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rcx
  const char *v5; // r9
  bool v6; // bl
  struct $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-69h] BYREF
  void *Src[4]; // [rsp+A8h] [rbp+7h] BYREF
  void *v10[4]; // [rsp+C8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  memset_0(&UrlComponents, 0, sizeof(UrlComponents));
  UrlComponents.dwStructSize = 104;
  UrlComponents.dwHostNameLength = 1;
  UrlComponents.dwUrlPathLength = 1;
  if ( *(_QWORD *)(a2 + 24) < 8uLL )
    v4 = (const WCHAR *)a2;
  else
    v4 = *(const WCHAR **)a2;
  if ( !WinHttpCrackUrl(v4, *(_DWORD *)(a2 + 16), 0, &UrlComponents) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x30,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovhttpclient.cpp",
      v5);
    __debugbreak();
  }
  std::wstring::assign((char *)(a1 + 32), UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
  std::wstring::assign((char *)(a1 + 64), UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
  std::wstring::operator=(a1, a2);
  *(_DWORD *)(a1 + 96) = 8;
  if ( UrlComponents.nScheme == INTERNET_SCHEME_GOPHER )
  {
    *(_DWORD *)(a1 + 96) = 9;
    std::wstring::wstring(Src, (void **)L"SkipMicrosoftRootCertCheck");
    v6 = !Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)Src);
    std::wstring::_Tidy(Src, 1, 0LL);
    if ( v6 )
      *(_DWORD *)(a1 + 96) |= 0x40u;
  }
  *(_WORD *)(a1 + 100) = UrlComponents.nPort;
  std::wstring::assign((void *)(a1 + 104), &word_180111618);
  std::wstring::wstring(v10, (void **)L"application/json");
  std::wstring::wstring(Src, (void **)L"Accept");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)Src, (__int64)v10);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::wstring(Src, (void **)L"gzip, deflate");
  std::wstring::wstring(v10, (void **)L"Accept-Encoding");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)v10, (__int64)Src);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::wstring(Src, (void **)L"application/x-json-stream; charset=utf-8");
  std::wstring::wstring(v10, (void **)L"Content-Type");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)v10, (__int64)Src);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::wstring(Src, (void **)L"no-cache");
  std::wstring::wstring(v10, (void **)L"Cache-Control");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)v10, (__int64)Src);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::wstring(Src, (void **)L"deflate");
  std::wstring::wstring(v10, (void **)L"Content-Encoding");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)v10, (__int64)Src);
  std::wstring::_Tidy(v10, 1, 0LL);
  return std::wstring::_Tidy(Src, 1, 0LL);
}
