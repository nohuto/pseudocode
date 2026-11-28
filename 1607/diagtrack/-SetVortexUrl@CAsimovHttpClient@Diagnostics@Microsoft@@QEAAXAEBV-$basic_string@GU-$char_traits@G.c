/*
 * XREFs of ?SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180038674
 * Callers:
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000D078 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18002DB1C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x18002E780 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x180037248 (-AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::CAsimovHttpClient::SetVortexUrl(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rcx
  const char *v5; // r9
  bool v6; // bl
  struct $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int16 v9[16]; // [rsp+A8h] [rbp+7h] BYREF
  _QWORD v10[4]; // [rsp+C8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  memset(&UrlComponents, 0, sizeof(UrlComponents));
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
      (void *)0x2C,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
      v5);
    __debugbreak();
  }
  std::wstring::assign((char *)(a1 + 32), UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
  std::wstring::assign((char *)(a1 + 64), UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
  std::wstring::operator=(a1, a2);
  *(_DWORD *)(a1 + 96) = 8;
  if ( UrlComponents.nScheme == INTERNET_SCHEME_GOPHER )
  {
    *(_DWORD *)(a1 + 96) = 2057;
    std::wstring::wstring((char *)v9, (char *)L"SkipMicrosoftRootCertCheck");
    v6 = !Microsoft::Diagnostics::Utils::IsTestHookEnabled(v9);
    std::wstring::_Tidy(v9, 1, 0LL);
    if ( v6 )
      *(_DWORD *)(a1 + 96) |= 0x40u;
  }
  *(_WORD *)(a1 + 100) = UrlComponents.nPort;
  std::wstring::assign((_QWORD *)(a1 + 104), &pwsz);
  std::wstring::wstring((char *)v10, (char *)L"application/json");
  std::wstring::wstring((char *)v9, (char *)L"Accept");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)v9, v10);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::wstring((char *)v9, (char *)L"gzip, deflate");
  std::wstring::wstring((char *)v10, (char *)L"Accept-Encoding");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)v10, v9);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::wstring((char *)v9, (char *)L"application/x-json-stream; charset=utf-8");
  std::wstring::wstring((char *)v10, (char *)L"Content-Type");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)v10, v9);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::wstring((char *)v9, (char *)L"no-cache");
  std::wstring::wstring((char *)v10, (char *)L"Cache-Control");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)v10, v9);
  std::wstring::_Tidy(v10, 1, 0LL);
  std::wstring::_Tidy(v9, 1, 0LL);
  std::wstring::wstring((char *)v9, (char *)L"deflate");
  std::wstring::wstring((char *)v10, (char *)L"Content-Encoding");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((_QWORD *)(a1 + 104), (__int64)v10, v9);
  std::wstring::_Tidy(v10, 1, 0LL);
  return std::wstring::_Tidy(v9, 1, 0LL);
}
