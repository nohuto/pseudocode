/*
 * XREFs of ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x180089180
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@0AEAVCHeartBeat@23@AEA_NAEAV?$shared_ptr@VCHttpRequest@@@5@@Z @ 0x180087338 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ??$reset@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@@Z @ 0x1800073D4 (--$reset@VCHttpRequest@@@-$shared_ptr@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@@Z.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x18000FBF0 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ??0CHttpRequest@@QEAA@XZ @ 0x18000FCDC (--0CHttpRequest@@QEAA@XZ.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18000FE74 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z @ 0x180011570 (-OpenForReadOnly@CMemoryByteStream@@QEAAXPEBXK@Z.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x1800115D0 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x180037248 (-AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004554C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?FileTimeToMillisecond8601@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x180046EC0 (-FileTimeToMillisecond8601@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@st.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x180088E00 (TemplateEventDescriptor.c)
 *     ?LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXAEAV?$shared_ptr@VCHttpRequest@@@std@@KPEBG@Z @ 0x180089088 (-LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXAEAV-$shared_ptr@VCHttpRequest@@@st.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        _QWORD *a4,
        __int64 a5,
        int a6,
        _QWORD *a7,
        char a8,
        __int64 a9,
        CHttpRequest **a10,
        __int64 a11,
        char a12)
{
  int v16; // eax
  _QWORD *v17; // rax
  unsigned int v18; // r9d
  unsigned __int16 *v19; // rax
  const unsigned __int16 *v20; // r8
  const unsigned __int16 *v21; // rdx
  unsigned __int16 **v22; // r8
  int (*v23)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-D8h]
  void *v24; // [rsp+30h] [rbp-D0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v26[5]; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 *v27[4]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int16 *v28[3]; // [rsp+A0h] [rbp-60h] BYREF
  unsigned __int64 v29; // [rsp+B8h] [rbp-48h]
  _QWORD v30[4]; // [rsp+C0h] [rbp-40h] BYREF
  _QWORD pszDest[4]; // [rsp+E0h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+58h]

  v26[4] = -2LL;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &AsimovUploader_UploadEventBuffer);
  if ( !*a10 )
  {
    SystemTimeAsFileTime = (_FILETIME)operator new(0x3C8uLL);
    CHttpRequest::CHttpRequest(*(CHttpRequest **)&SystemTimeAsFileTime);
    std::shared_ptr<CHttpRequest>::reset<CHttpRequest>((__int64)a10);
    v16 = CHttpRequest::Init(*a10, *(void **)(a1 + 136));
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        112LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        (const char *)(unsigned int)v16);
      __debugbreak();
    }
    *((_BYTE *)*a10 + 866) = 1;
  }
  if ( a11 )
    *((_QWORD *)*a10 + 107) = a11;
  v26[0] = &CMemoryByteStream::`vftable';
  memset(&v26[1], 0, 24);
  CMemoryByteStream::OpenForReadOnly((CMemoryByteStream *)v26, *(const void **)a5, *(_DWORD *)(a5 + 8) - *(_DWORD *)a5);
  std::wstring::wstring((__int64)v28, (_QWORD *)(a1 + 104));
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  std::to_wstring(v30);
  std::wstring::wstring((char *)v27, (char *)L"X-UploadTime");
  v17 = Microsoft::Diagnostics::Utils::FileTimeToMillisecond8601(pszDest, (__int64)v30);
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v28, (__int64)v27, v17);
  std::wstring::_Tidy(pszDest, 1, 0LL);
  std::wstring::_Tidy(v27, 1, 0LL);
  if ( a7[2] )
  {
    std::wstring::wstring((char *)v27, (char *)L"X-AuthMsaDeviceTicket");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v28, (__int64)v27, a7);
    std::wstring::_Tidy(v27, 1, 0LL);
  }
  if ( a2[2] )
  {
    std::wstring::wstring((char *)v27, (char *)L"X-AuthXToken");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v28, (__int64)v27, a2);
    std::wstring::_Tidy(v27, 1, 0LL);
  }
  if ( a3[2] )
  {
    std::wstring::wstring((char *)v27, (char *)L"X-Tickets");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v28, (__int64)v27, a3);
    std::wstring::_Tidy(v27, 1, 0LL);
  }
  if ( a4[2] )
  {
    std::wstring::wstring((char *)v27, (char *)L"X-Aad-Token");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v28, (__int64)v27, a4);
    std::wstring::_Tidy(v27, 1, 0LL);
  }
  v18 = *(_DWORD *)(a1 + 96);
  if ( !a8 )
    v18 |= 0x80u;
  if ( a12 )
    v18 |= 0x100u;
  v19 = (unsigned __int16 *)v28;
  if ( v29 >= 8 )
    v19 = v28[0];
  v20 = (const unsigned __int16 *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v20 = *(const unsigned __int16 **)v20;
  v21 = (const unsigned __int16 *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 56) >= 8uLL )
    v21 = *(const unsigned __int16 **)v21;
  *(_DWORD *)(a9 + 24) = CHttpRequest::UploadAndFetchResource(
                           *a10,
                           v21,
                           v20,
                           v18,
                           (struct CByteStream *)v26,
                           v23,
                           v24,
                           *(_WORD *)(a1 + 100),
                           v19,
                           1);
  if ( (_DWORD)hProvider && (qword_1801CD860 & 0x10000) != 0 && (qword_1801CD868 & 0x10000) == qword_1801CD868 )
  {
    v22 = v28;
    if ( v29 >= 8 )
      v22 = (unsigned __int16 **)v28[0];
    Microsoft::Diagnostics::CAsimovHttpClient::LogHttpResponse((__int64 *)a10, a6, (const WCHAR *)v22);
  }
  std::wstring::_Tidy(v30, 1, 0LL);
  std::wstring::_Tidy(v28, 1, 0LL);
  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)v26);
}
