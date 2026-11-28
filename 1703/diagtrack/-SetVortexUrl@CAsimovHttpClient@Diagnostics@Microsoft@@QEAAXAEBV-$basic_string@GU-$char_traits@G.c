/*
 * XREFs of ?SetVortexUrl@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001A624
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 *     ??0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800257F4 (--0CAsimovUploader@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     ?AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x18001BF34 (-AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??4?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18004660C (--4-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::CAsimovHttpClient::SetVortexUrl(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rcx
  const char *v5; // r9
  bool v6; // bl
  $BC2FB811D417144E831EE3AEA4A279C8 UrlComponents; // [rsp+38h] [rbp-69h] BYREF
  unsigned __int16 Src[16]; // [rsp+A8h] [rbp+7h] BYREF
  _BYTE v10[32]; // [rsp+C8h] [rbp+27h] BYREF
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
      (void *)0x2F,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
      v5);
    __debugbreak();
  }
  std::wstring::assign((void *)(a1 + 32), UrlComponents.lpszHostName);
  std::wstring::assign((void *)(a1 + 64), UrlComponents.lpszUrlPath);
  std::wstring::operator=(a1, a2);
  *(_DWORD *)(a1 + 96) = 8;
  if ( UrlComponents.nScheme == INTERNET_SCHEME_GOPHER )
  {
    *(_DWORD *)(a1 + 96) = 2057;
    std::wstring::wstring(Src, L"SkipMicrosoftRootCertCheck");
    v6 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(Src);
    std::wstring::_Tidy_deallocate_only(Src);
    if ( v6 )
      *(_DWORD *)(a1 + 96) |= 0x40u;
  }
  *(_WORD *)(a1 + 100) = UrlComponents.nPort;
  std::wstring::assign((void *)(a1 + 104), (void *)&pwsz);
  std::wstring::wstring(v10, L"application/json");
  std::wstring::wstring(Src, L"Accept");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((void *)(a1 + 104));
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v10);
  std::wstring::wstring(Src, L"gzip, deflate");
  std::wstring::wstring(v10, L"Accept-Encoding");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((void *)(a1 + 104));
  std::wstring::_Tidy_deallocate_only(v10);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::wstring(Src, L"application/x-json-stream; charset=utf-8");
  std::wstring::wstring(v10, L"Content-Type");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((void *)(a1 + 104));
  std::wstring::_Tidy_deallocate_only(v10);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::wstring(Src, L"no-cache");
  std::wstring::wstring(v10, L"Cache-Control");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((void *)(a1 + 104));
  std::wstring::_Tidy_deallocate_only(v10);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::wstring(Src, L"deflate");
  std::wstring::wstring(v10, L"Content-Encoding");
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader((void *)(a1 + 104));
  std::wstring::_Tidy_deallocate_only(v10);
  return std::wstring::_Tidy_deallocate_only(Src);
}
