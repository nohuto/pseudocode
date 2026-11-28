/*
 * XREFs of ?SetVortexUrl@AsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800535F4
 * Callers:
 *     ??0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004F498 (--0AsimovUploadQueue@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReflectRegionUrlsInEndpointState@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UEndpointState@Diagnostics@Microsoft@@V?$allocator@UEndpointState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x180054DCC (-ReflectRegionUrlsInEndpointState@AsimovEndpointConfig@Diagnostics@Microsoft@@QEAAXAEAV-$vector@.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180007868 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180029E7C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18003AF88 (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x180053358 (-AddRequestHeader@AsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits@.c)
 *     ??1CHttpRequest@@QEAA@XZ @ 0x180142EF0 (--1CHttpRequest@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall Microsoft::Diagnostics::AsimovHttpClient::SetVortexUrl(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rcx
  const char *v5; // r9
  bool v6; // bl
  CHttpRequest *v7; // rbx
  struct $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int64 v9[4]; // [rsp+A8h] [rbp+7h] BYREF
  unsigned __int64 v10[4]; // [rsp+C8h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+100h] [rbp+5Fh]

  if ( *(_QWORD *)(a2 + 16) )
  {
    memset(&UrlComponents, 0, sizeof(UrlComponents));
    UrlComponents.dwStructSize = 104;
    UrlComponents.dwHostNameLength = 1;
    UrlComponents.dwUrlPathLength = 1;
    v4 = (const WCHAR *)a2;
    if ( *(_QWORD *)(a2 + 24) >= 8uLL )
      v4 = *(const WCHAR **)a2;
    if ( !WinHttpCrackUrl(v4, *(_DWORD *)(a2 + 16), 0, &UrlComponents) )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x26,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        v5);
      __debugbreak();
    }
    std::wstring::assign((char *)(a1 + 32), UrlComponents.lpszHostName, UrlComponents.dwHostNameLength);
    std::wstring::assign((char *)(a1 + 64), UrlComponents.lpszUrlPath, UrlComponents.dwUrlPathLength);
    std::wstring::operator=((char *)a1, (unsigned __int64 *)a2);
    *(_DWORD *)(a1 + 96) = 8;
    if ( UrlComponents.nScheme == INTERNET_SCHEME_GOPHER )
    {
      *(_DWORD *)(a1 + 96) = 2057;
      std::wstring::wstring((char *)v9, L"SkipMicrosoftRootCertCheck");
      v6 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)v9);
      std::wstring::_Tidy_deallocate((__int64)v9);
      if ( v6 )
        *(_DWORD *)(a1 + 96) |= 0x40u;
    }
    *(_WORD *)(a1 + 100) = UrlComponents.nPort;
    std::wstring::assign((char *)(a1 + 104), &word_1801BC754, 0LL);
    std::wstring::wstring((char *)v10, L"application/json");
    std::wstring::wstring((char *)v9, L"Accept");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)(a1 + 104), v9, v10);
    std::wstring::_Tidy_deallocate((__int64)v9);
    std::wstring::_Tidy_deallocate((__int64)v10);
    std::wstring::wstring((char *)v9, L"gzip, deflate");
    std::wstring::wstring((char *)v10, L"Accept-Encoding");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)(a1 + 104), v10, v9);
    std::wstring::_Tidy_deallocate((__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v9);
    std::wstring::wstring((char *)v9, L"application/x-json-stream; charset=utf-8");
    std::wstring::wstring((char *)v10, L"Content-Type");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)(a1 + 104), v10, v9);
    std::wstring::_Tidy_deallocate((__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v9);
    std::wstring::wstring((char *)v9, L"no-cache");
    std::wstring::wstring((char *)v10, L"Cache-Control");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)(a1 + 104), v10, v9);
    std::wstring::_Tidy_deallocate((__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v9);
    std::wstring::wstring((char *)v9, L"deflate");
    std::wstring::wstring((char *)v10, L"Content-Encoding");
    Microsoft::Diagnostics::AsimovHttpClient::AddRequestHeader((const void **)(a1 + 104), v10, v9);
    std::wstring::_Tidy_deallocate((__int64)v10);
    std::wstring::_Tidy_deallocate((__int64)v9);
    v7 = *(CHttpRequest **)(a1 + 144);
    *(_QWORD *)(a1 + 144) = 0LL;
    if ( v7 )
    {
      CHttpRequest::~CHttpRequest(v7);
      operator delete(v7);
    }
  }
}
