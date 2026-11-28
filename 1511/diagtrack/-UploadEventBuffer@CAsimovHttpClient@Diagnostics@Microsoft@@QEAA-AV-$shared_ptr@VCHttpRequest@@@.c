/*
 * XREFs of ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VCHttpRequest@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800D6E44
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEA_N@Z @ 0x1800D1A48 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?_Reset0@?$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z @ 0x180021674 (-_Reset0@-$_Ptr_base@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@PEAV_Ref_count_base@2@@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18003058C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18003B8B0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x180078E7C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?FileTimeToMillisecond8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x18007DE30 (-FileTimeToMillisecond8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     ??$make_shared@VCHttpRequest@@@std@@YA?AV?$shared_ptr@VCHttpRequest@@@0@XZ @ 0x180080360 (--$make_shared@VCHttpRequest@@@std@@YA-AV-$shared_ptr@VCHttpRequest@@@0@XZ.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x1800806A8 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x180085080 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ?AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x1800881D0 (-AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x18008836C (--1CMemoryByteStream@@UEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800BD534 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     TemplateEventDescriptor @ 0x1800C17F0 (TemplateEventDescriptor.c)
 *     ?LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXV?$shared_ptr@VCHttpRequest@@@std@@K@Z @ 0x1800D69EC (-LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXV-$shared_ptr@VCHttpRequest@@@std@@.c)
 */

// Hidden C++ exception states: #wind=10
__int64 *__fastcall Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 *a6,
        unsigned int a7,
        __int64 a8,
        char a9,
        __int64 a10,
        __int64 a11,
        char a12)
{
  int v16; // eax
  __int64 v17; // rdi
  int v18; // ebx
  _QWORD *v19; // rax
  __int64 v20; // rbx
  unsigned int v21; // ebx
  unsigned __int16 *v22; // rax
  const WCHAR *v23; // r8
  const WCHAR *v24; // rdx
  __int64 v25; // r8
  __int64 v26; // rdx
  int (*v28)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-D8h]
  void *v29; // [rsp+30h] [rbp-D0h]
  DWORD v30; // [rsp+48h] [rbp-B8h]
  __int128 v31; // [rsp+58h] [rbp-A8h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+68h] [rbp-98h] BYREF
  void **v33; // [rsp+70h] [rbp-90h] BYREF
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  __int64 v36; // [rsp+88h] [rbp-78h]
  __int64 v37; // [rsp+90h] [rbp-70h]
  __int64 v38; // [rsp+98h] [rbp-68h]
  __int64 *v39; // [rsp+A0h] [rbp-60h]
  unsigned __int16 *v40[4]; // [rsp+A8h] [rbp-58h] BYREF
  void *v41[4]; // [rsp+C8h] [rbp-38h] BYREF
  void *v42[4]; // [rsp+E8h] [rbp-18h] BYREF
  void *v43[4]; // [rsp+108h] [rbp+8h] BYREF
  void *v44[4]; // [rsp+128h] [rbp+28h] BYREF
  void *Src[4]; // [rsp+148h] [rbp+48h] BYREF
  void *v46[4]; // [rsp+168h] [rbp+68h] BYREF
  wchar_t pszDest[16]; // [rsp+188h] [rbp+88h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F8h] [rbp+F8h]

  v38 = -2LL;
  v39 = a2;
  v37 = a8;
  *(_QWORD *)&v31 = a10;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &AsimovUploader_UploadEventBuffer);
  std::make_shared<CHttpRequest>(a2);
  v16 = CHttpRequest::Init((CHttpRequest *)*a2, *(void **)(a1 + 144));
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      113LL,
      (__int64)"base\\diagnosis\\diagtrack\\matchengine\\asimovhttpclient.cpp",
      (const char *)(unsigned int)v16);
    __debugbreak();
  }
  if ( a11 )
    *(_QWORD *)(*a2 + 856) = a11;
  v33 = &CMemoryByteStream::`vftable';
  v35 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v17 = *a6;
  v18 = *((_DWORD *)a6 + 2) - *a6;
  CMemoryByteStream::Close((CMemoryByteStream *)&v33);
  v34 = v17;
  LODWORD(v35) = v18;
  HIDWORD(v36) = 1;
  std::wstring::wstring(v40, (_QWORD *)(a1 + 104));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  std::to_wstring(Src, *(_QWORD *)&SystemTimeAsFileTime);
  std::wstring::wstring(v42, (void **)L"X-UploadTime");
  v19 = Microsoft::Diagnostics::Utils::FileTimeToMillisecond8601(pszDest, (const wchar_t *)Src);
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v40, (__int64)v42, (__int64)v19);
  std::wstring::_Tidy((void **)pszDest, 1, 0LL);
  std::wstring::_Tidy(v42, 1, 0LL);
  v20 = v37;
  if ( *(_QWORD *)(v37 + 16) )
  {
    std::wstring::wstring(v46, (void **)L"X-AuthMsaDeviceTicket");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v40, (__int64)v46, v20);
    std::wstring::_Tidy(v46, 1, 0LL);
  }
  if ( *(_QWORD *)(a3 + 16) )
  {
    std::wstring::wstring(v44, (void **)L"X-AuthXToken");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v40, (__int64)v44, a3);
    std::wstring::_Tidy(v44, 1, 0LL);
  }
  if ( *(_QWORD *)(a4 + 16) )
  {
    std::wstring::wstring(v41, (void **)L"X-Tickets");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v40, (__int64)v41, a4);
    std::wstring::_Tidy(v41, 1, 0LL);
  }
  if ( *(_QWORD *)(a5 + 16) )
  {
    std::wstring::wstring(v43, (void **)L"X-Aad-Token");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v40, (__int64)v43, a5);
    std::wstring::_Tidy(v43, 1, 0LL);
  }
  v21 = *(_DWORD *)(a1 + 96);
  if ( !a9 )
    v21 |= 0x80u;
  if ( a12 )
    v21 |= Microsoft::Diagnostics::Utils::IsWinVerOrGreater(6u, 3u) ? 256 : 512;
  v22 = (unsigned __int16 *)v40;
  if ( v40[3] >= (unsigned __int16 *)8 )
    v22 = v40[0];
  v23 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v23 = *(const WCHAR **)v23;
  v24 = (const WCHAR *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 56) >= 8uLL )
    v24 = *(const WCHAR **)v24;
  *(_DWORD *)(v31 + 16) = CHttpRequest::UploadAndFetchResource(
                            (CHttpRequest *)*a2,
                            v24,
                            v23,
                            v21,
                            (struct CByteStream *)&v33,
                            v28,
                            v29,
                            *(_WORD *)(a1 + 100),
                            v22,
                            v30);
  if ( hProvider && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
  {
    v31 = 0LL;
    v25 = a2[1];
    v26 = *a2;
    if ( v25 )
      _InterlockedIncrement((volatile signed __int32 *)(v25 + 8));
    std::_Ptr_base<CHttpRequest>::_Reset0(&v31, v26, v25);
    Microsoft::Diagnostics::CAsimovHttpClient::LogHttpResponse((__int64)&v31, a7);
  }
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy((void **)v40, 1, 0LL);
  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v33);
  return a2;
}
