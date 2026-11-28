/*
 * XREFs of ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAVCWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1KKKK@Z @ 0x180005F34
 * Callers:
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     ??$_Resetp@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z @ 0x18000325C (--$_Resetp@VCHttpRequest@@@-$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z.c)
 *     wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___ @ 0x180003344 (wil--ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     ?GetETag@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ @ 0x18000815C (-GetETag@CSettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180008950 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$char.c)
 *     ??0CHttpRequest@@QEAA@XZ @ 0x18001C1CC (--0CHttpRequest@@QEAA@XZ.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x18001C388 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x18001D7DC (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x1800467D8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180046E40 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D898 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005DE84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180073408 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x1800784B4 (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180078858 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Microsoft::Diagnostics::CSettingsDownloader::PerformDownload(
        Microsoft::Diagnostics::CSettingsEndpoint *this,
        char a2,
        const unsigned __int16 *a3,
        __int64 a4,
        unsigned __int16 *a5,
        __int64 a6,
        Microsoft::Diagnostics::CWideStringStream *a7,
        CHttpRequest **a8,
        __int64 a9,
        void *a10,
        char a11,
        int a12,
        int a13,
        int a14,
        int a15)
{
  const unsigned __int16 *v17; // r12
  const unsigned __int16 *v18; // r15
  const unsigned __int16 *v19; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  const unsigned __int16 *v21; // rdx
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  Microsoft::Diagnostics::CWideStringStream *v23; // rax
  const WCHAR *v24; // rbx
  const unsigned __int16 *v25; // rdx
  Microsoft::Diagnostics::CWideStringStream *v26; // rax
  unsigned __int64 v27; // rdi
  unsigned __int64 v28; // r8
  _QWORD *v29; // rcx
  const unsigned __int16 *ETag; // rax
  Microsoft::Diagnostics::CWideStringStream *v31; // r9
  Microsoft::Diagnostics::CWideStringStream *v32; // rax
  Microsoft::Diagnostics::CWideStringStream *v33; // rax
  Microsoft::Diagnostics::CWideStringStream *v34; // rax
  CHttpRequest *v35; // rax
  std::_Ref_count_base *v36; // rcx
  int v37; // eax
  unsigned int v38; // ebx
  CHttpRequest *v39; // rcx
  bool v40; // bl
  const char *v41; // r9
  int v42; // eax
  unsigned int v43; // r12d
  __int64 v44; // rcx
  int (*v45)(struct _HTTP_REQUEST_CALLBACK *); // r9
  const unsigned __int16 *v46; // rdx
  int ResourceByUrl; // eax
  const WCHAR *v49; // rdx
  LPCGUID v50; // r8
  LPCGUID v51; // r9
  const WCHAR *v52; // rax
  PWSTR v53; // r10
  HRESULT v54; // eax
  const WCHAR *v55; // rcx
  HANDLE FileW; // rax
  unsigned int LastError; // eax
  void *cData; // [rsp+28h] [rbp-E0h]
  int cDataa; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  HANDLE hTemplateFile; // [rsp+38h] [rbp-D0h]
  int v62; // [rsp+48h] [rbp-C0h]
  __int64 v64; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v65; // [rsp+68h] [rbp-A0h]
  _QWORD v66[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD Src[2]; // [rsp+88h] [rbp-80h] BYREF
  unsigned __int64 v68; // [rsp+98h] [rbp-70h]
  unsigned __int64 v69; // [rsp+A0h] [rbp-68h]
  unsigned __int16 *v70[6]; // [rsp+A8h] [rbp-60h] BYREF
  LPCWSTR lpFileName[2]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v72; // [rsp+E8h] [rbp-20h]
  unsigned __int64 v73; // [rsp+F0h] [rbp-18h]
  char v74[16]; // [rsp+F8h] [rbp-10h] BYREF
  char v75[16]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v66[2] = -2LL;
  v64 = a4;
  v17 = a5;
  v65 = a6;
  v18 = (const unsigned __int16 *)a7;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v70);
  v68 = 0LL;
  v69 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::Registry::GetString(
              -2147483646LL,
              L"%DiagtrackRegistryRoot%\\TestHooks",
              L"SettingsBaseUrl",
              Src) < 0 )
    std::wstring::assign(Src, L"https://settings-win.data.microsoft.com/settings/v2.0/");
  v19 = (const unsigned __int16 *)Src;
  if ( v69 >= 8 )
    v19 = (const unsigned __int16 *)Src[0];
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v70,
               v19,
               v68);
  if ( *((_QWORD *)this + 3) < 8uLL )
    v21 = (const unsigned __int16 *)this;
  else
    v21 = *(const unsigned __int16 **)this;
  v22 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, v21, *((_QWORD *)this + 2));
  v23 = Microsoft::Diagnostics::CWideStringStream::AppendString(v22, L"/", 1uLL);
  v24 = (const WCHAR *)((char *)this + 32);
  if ( *((_QWORD *)this + 7) < 8uLL )
    v25 = (const unsigned __int16 *)((char *)this + 32);
  else
    v25 = *(const unsigned __int16 **)v24;
  v26 = Microsoft::Diagnostics::CWideStringStream::AppendString(v23, v25, *((_QWORD *)this + 6));
  v27 = -1LL;
  v28 = -1LL;
  do
    ++v28;
  while ( a3[v28] );
  Microsoft::Diagnostics::CWideStringStream::AppendString(v26, a3, v28);
  if ( Microsoft::Diagnostics::CSettingsEndpoint::GetETag(this) )
  {
    v29 = (_QWORD *)((char *)this + 112);
    if ( *((_QWORD *)this + 17) >= 8uLL )
      v29 = (_QWORD *)*v29;
    if ( (unsigned int)_o__wcsicmp(v29, a3) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
      {
        if ( *((_QWORD *)this + 3) < 8uLL )
          v49 = (const WCHAR *)this;
        else
          v49 = *(const WCHAR **)this;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v74, v49);
        if ( *((_QWORD *)this + 7) >= 8uLL )
          v24 = *(const WCHAR **)v24;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v75, v24);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801CA604, v50, v51, 4u, (EVENT_DATA_DESCRIPTOR *)lpFileName);
      }
    }
    else
    {
      Microsoft::Diagnostics::CWideStringStream::AppendString(a7, L"If-None-Match: ", 0xFuLL);
      ETag = Microsoft::Diagnostics::CSettingsEndpoint::GetETag(this);
      do
        ++v27;
      while ( ETag[v27] );
      v32 = Microsoft::Diagnostics::CWideStringStream::AppendString(v31, ETag, v27);
      Microsoft::Diagnostics::CWideStringStream::AppendString(v32, L"\r\n", 2uLL);
    }
  }
  if ( *((_QWORD *)a5 + 2) )
  {
    v33 = Microsoft::Diagnostics::CWideStringStream::AppendString(a7, L"Authorization: MsaToken ", 0x18uLL);
    if ( *((_QWORD *)a5 + 3) >= 8uLL )
      v17 = *(const unsigned __int16 **)a5;
    v34 = Microsoft::Diagnostics::CWideStringStream::AppendString(v33, v17, *((_QWORD *)a5 + 2));
    Microsoft::Diagnostics::CWideStringStream::AppendString(v34, L"\r\n", 2uLL);
  }
  if ( !*a8 )
  {
    lpFileName[0] = (LPCWSTR)operator new(0x3D8uLL);
    v35 = CHttpRequest::CHttpRequest((CHttpRequest *)lpFileName[0]);
    *(_OWORD *)lpFileName = 0LL;
    std::shared_ptr<CHttpRequest>::_Resetp<CHttpRequest>((CHttpRequest **)lpFileName, v35);
    v36 = a8[1];
    a8[1] = (CHttpRequest *)lpFileName[1];
    *a8 = (CHttpRequest *)lpFileName[0];
    if ( v36 )
      std::_Ref_count_base::_Decref(v36);
    v37 = CHttpRequest::Init(*a8, a10);
    v38 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xAC,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        (const char *)(unsigned int)v37,
        (int)cData);
      goto LABEL_46;
    }
    if ( a9 )
      *((_QWORD *)*a8 + 109) = a9;
    *((_BYTE *)*a8 + 882) = 1;
  }
  v39 = *a8;
  *((_DWORD *)v39 + 77) = a12;
  *((_DWORD *)v39 + 78) = a13;
  *((_DWORD *)v39 + 79) = a14;
  *((_DWORD *)v39 + 80) = a15;
  std::wstring::wstring(lpFileName, L"SkipMicrosoftRootCertCheck");
  v40 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)lpFileName);
  std::wstring::_Tidy_deallocate_only(lpFileName);
  v42 = (a2 != 0 ? 2051 : 2179) | 0x40;
  if ( !v40 )
    v42 = a2 != 0 ? 2051 : 2179;
  v43 = v42 | 0x100;
  if ( !a11 )
    v43 = v42;
  if ( *((_QWORD *)this + 2) > 0x40uLL || *((_QWORD *)this + 6) > 0x88uLL )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xCF,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                  (const char *)0x5B6,
                  (unsigned int)cData);
    goto LABEL_69;
  }
  if ( ((*(_QWORD *)(v65 + 8) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    std::wstring::wstring(lpFileName, *(_QWORD *)(v64 + 16));
    v52 = (const WCHAR *)std::wstring::c_str(v64);
    v54 = PathCchCanonicalizeEx(v53, v72 + 1, v52, 0);
    v38 = v54;
    if ( v54 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xD6,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        (const char *)(unsigned int)v54,
        (int)cData);
      std::wstring::_Tidy_deallocate_only(lpFileName);
      goto LABEL_46;
    }
    v55 = (const WCHAR *)lpFileName;
    if ( v73 >= 8 )
      v55 = lpFileName[0];
    FileW = CreateFileW(v55, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != *(HANDLE *)(v65 + 8) )
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v65 + 8,
        FileW);
    std::wstring::_Tidy_deallocate_only(lpFileName);
  }
  v44 = *(_QWORD *)(v65 + 8);
  if ( ((v44 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xE1,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                  v41);
LABEL_69:
    v38 = LastError;
    goto LABEL_46;
  }
  v66[0] = &Microsoft::Diagnostics::CFileWrapStream::`vftable';
  v66[1] = v44;
  *((_QWORD *)*a8 + 114) = v66;
  v64 = (__int64)a8;
  wil::ScopeExit__lambda_eaa8898719780c91ac2097ceeb273729___((__int64)lpFileName, &v64);
  if ( *((_QWORD *)a7 + 2) )
  {
    if ( *((_QWORD *)a7 + 3) >= 8uLL )
      v18 = *(const unsigned __int16 **)a7;
  }
  else
  {
    v18 = 0LL;
  }
  v46 = (const unsigned __int16 *)v70;
  if ( v70[3] >= (unsigned __int16 *)8 )
    v46 = v70[0];
  ResourceByUrl = CHttpRequest::FetchResourceByUrl(
                    *a8,
                    v46,
                    v43,
                    v45,
                    cData,
                    pData,
                    (unsigned __int64)hTemplateFile,
                    v18,
                    v62);
  v38 = ResourceByUrl;
  if ( ResourceByUrl < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xF9,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
      (const char *)(unsigned int)ResourceByUrl,
      cDataa);
  if ( LOBYTE(lpFileName[1]) )
    *(_QWORD *)(*(_QWORD *)lpFileName[0] + 912LL) = 0LL;
LABEL_46:
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v70);
  return v38;
}
