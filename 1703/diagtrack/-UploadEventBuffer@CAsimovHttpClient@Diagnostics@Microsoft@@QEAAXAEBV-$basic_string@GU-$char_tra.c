/*
 * XREFs of ?UploadEventBuffer@CAsimovHttpClient@Diagnostics@Microsoft@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00AEBV?$vector@EV?$allocator@E@std@@@5@K0W4NetworkCost@@AEAUUploaderStats@23@AEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x18001A2DC
 * Callers:
 *     ?UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@5@AEBV?$vector@EV?$allocator@E@std@@@5@KW4NetworkCost@@W4StorageBufferType@@0PEAVCHeartBeat@23@AEA_NAEAV45@@Z @ 0x1800238A0 (-UploadBufferAndCalculateWaitTime@CAsimovUploader@Diagnostics@Microsoft@@AEAAK_NAEBV-$basic_stri.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x1800190DC (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     ?FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x180019248 (-FileTimeToMillisecond8601@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     TraceLoggingProviderEnabled @ 0x1800195CC (TraceLoggingProviderEnabled.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@1@Z @ 0x18001BF34 (-AddRequestHeader@CAsimovHttpClient@Diagnostics@Microsoft@@CAXAEAV-$basic_string@GU-$char_traits.c)
 *     ??0CHttpRequest@@QEAA@XZ @ 0x18001C1CC (--0CHttpRequest@@QEAA@XZ.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x18001C388 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x18001C46C (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ??_GCHttpRequest@@QEAAPEAXI@Z @ 0x18001D7B8 (--_GCHttpRequest@@QEAAPEAXI@Z.c)
 *     ?Close@CMemoryByteStream@@UEAAXXZ @ 0x18001DAA0 (-Close@CMemoryByteStream@@UEAAXXZ.c)
 *     ??1CMemoryByteStream@@UEAA@XZ @ 0x18001DAC4 (--1CMemoryByteStream@@UEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006E034 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x1800D6B80 (TemplateEventDescriptor.c)
 *     ?LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXAEAV?$unique_ptr@VCHttpRequest@@U?$default_delete@VCHttpRequest@@@std@@@std@@KPEBG@Z @ 0x1800D8458 (-LogHttpResponse@CAsimovHttpClient@Diagnostics@Microsoft@@SAXAEAV-$unique_ptr@VCHttpRequest@@U-$.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall Microsoft::Diagnostics::CAsimovHttpClient::UploadEventBuffer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 *a5,
        unsigned int a6,
        __int64 a7,
        char a8,
        __int64 a9,
        CHttpRequest **a10,
        __int64 a11,
        char a12)
{
  __int64 v12; // rdi
  __int64 v17; // rdi
  __int64 v18; // rbx
  unsigned int v19; // eax
  unsigned int v20; // r12d
  CHttpRequest *v21; // r14
  int v22; // esi
  int v23; // edi
  int v24; // ebx
  const unsigned __int16 *v25; // rax
  const WCHAR *v26; // r8
  const unsigned __int16 *v27; // rdx
  int Resource; // eax
  CHttpRequest *v29; // rax
  unsigned int v30; // edx
  CHttpRequest *v31; // rcx
  int v32; // eax
  unsigned __int16 **v33; // r8
  int v34; // [rsp+20h] [rbp-E0h]
  int (*v35)(struct _HTTP_REQUEST_CALLBACK *); // [rsp+28h] [rbp-D8h]
  void *v36; // [rsp+30h] [rbp-D0h]
  _FILETIME SystemTimeAsFileTime; // [rsp+50h] [rbp-B0h] BYREF
  void **v38; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v39; // [rsp+60h] [rbp-A0h]
  __int64 v40; // [rsp+68h] [rbp-98h]
  __int64 v41; // [rsp+70h] [rbp-90h]
  __int64 v42; // [rsp+78h] [rbp-88h]
  __int64 v43; // [rsp+80h] [rbp-80h]
  __int64 v44; // [rsp+88h] [rbp-78h]
  _BYTE Src[32]; // [rsp+90h] [rbp-70h] BYREF
  unsigned __int16 *v46[3]; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int64 v47; // [rsp+C8h] [rbp-38h]
  _BYTE v48[32]; // [rsp+D0h] [rbp-30h] BYREF
  _BYTE v49[32]; // [rsp+F0h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v44 = -2LL;
  v42 = a7;
  v43 = a9;
  if ( (Microsoft_Windows_DiagTrackEnableBits & 1) != 0 )
    TemplateEventDescriptor(a1, &AsimovUploader_UploadEventBuffer);
  if ( !*a10 )
  {
    SystemTimeAsFileTime = (_FILETIME)operator new(0x3D8uLL);
    v29 = CHttpRequest::CHttpRequest(*(CHttpRequest **)&SystemTimeAsFileTime);
    v31 = *a10;
    *a10 = v29;
    if ( v31 )
      CHttpRequest::`scalar deleting destructor'(v31, v30);
    v32 = CHttpRequest::Init(*a10, *(void **)(a1 + 136));
    if ( v32 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        (void *)0x73,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\asimov\\asimovhttpclient.cpp",
        (const char *)(unsigned int)v32,
        v34);
LABEL_30:
      std::wstring::wstring(Src, L"X-AuthXToken");
      Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v46);
      std::wstring::_Tidy_deallocate_only(Src);
      goto LABEL_9;
    }
    *((_BYTE *)*a10 + 882) = 1;
  }
  if ( a11 )
    *((_QWORD *)*a10 + 109) = a11;
  v38 = &CMemoryByteStream::`vftable';
  v40 = 0LL;
  v39 = 0LL;
  v41 = 0LL;
  v17 = *a5;
  v18 = a5[1] - *a5;
  CMemoryByteStream::Close((CMemoryByteStream *)&v38);
  v39 = v17;
  LODWORD(v40) = v18;
  HIDWORD(v41) = 1;
  std::wstring::wstring(v46, a1 + 104);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  std::to_wstring(v48);
  std::wstring::wstring(Src, L"X-UploadTime");
  Microsoft::Diagnostics::Utils::Time::FileTimeToMillisecond8601((__int64)v49, (__int64)v48);
  Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v46);
  std::wstring::_Tidy_deallocate_only(v49);
  std::wstring::_Tidy_deallocate_only(Src);
  v12 = 0LL;
  if ( *(_QWORD *)(v42 + 16) )
  {
    std::wstring::wstring(Src, L"X-AuthMsaDeviceTicket");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v46);
    std::wstring::_Tidy_deallocate_only(Src);
  }
  if ( *(_QWORD *)(a2 + 16) )
    goto LABEL_30;
LABEL_9:
  if ( *(_QWORD *)(a3 + 16) != v12 )
  {
    std::wstring::wstring(Src, L"X-Tickets");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v46);
    std::wstring::_Tidy_deallocate_only(Src);
  }
  if ( *(_QWORD *)(a4 + 16) != v12 )
  {
    std::wstring::wstring(Src, L"X-Aad-Token");
    Microsoft::Diagnostics::CAsimovHttpClient::AddRequestHeader(v46);
    std::wstring::_Tidy_deallocate_only(Src);
  }
  v19 = *(_DWORD *)(a1 + 96);
  if ( a8 == (_BYTE)v12 )
    v19 |= 0x80u;
  v20 = v19 | 0x100;
  if ( a12 == (_BYTE)v12 )
    v20 = v19;
  v21 = *a10;
  v22 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 816);
  v23 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 592);
  v24 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 368);
  *((_DWORD *)v21 + 77) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(a1 + 144);
  *((_DWORD *)v21 + 78) = v24;
  *((_DWORD *)v21 + 79) = v23;
  *((_DWORD *)v21 + 80) = v22;
  v25 = (const unsigned __int16 *)v46;
  if ( v47 >= 8 )
    v25 = v46[0];
  v26 = (const WCHAR *)(a1 + 64);
  if ( *(_QWORD *)(a1 + 88) >= 8uLL )
    v26 = *(const WCHAR **)v26;
  v27 = (const unsigned __int16 *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 56) >= 8uLL )
    v27 = *(const unsigned __int16 **)v27;
  Resource = CHttpRequest::UploadAndFetchResource(
               *a10,
               v27,
               v26,
               v20,
               (struct CByteStream *)&v38,
               v35,
               v36,
               *(_WORD *)(a1 + 100),
               v25,
               1);
  *(_DWORD *)(v43 + 24) = Resource;
  if ( TraceLoggingProviderEnabled((TraceLoggingHProvider)&hProvider, 0, 0x10000uLL) )
  {
    v33 = v46;
    if ( v47 >= 8 )
      v33 = (unsigned __int16 **)v46[0];
    Microsoft::Diagnostics::CAsimovHttpClient::LogHttpResponse(a10, a6, v33);
  }
  std::wstring::_Tidy_deallocate_only(v48);
  std::wstring::_Tidy_deallocate_only(v46);
  CMemoryByteStream::~CMemoryByteStream((CMemoryByteStream *)&v38);
}
