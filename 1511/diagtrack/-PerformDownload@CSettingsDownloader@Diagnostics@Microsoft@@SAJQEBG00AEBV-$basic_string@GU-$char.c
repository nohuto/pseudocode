/*
 * XREFs of ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJQEBG00AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11W4SettingsType@23@AEAV45@AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@5@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@_N@Z @ 0x1800C5358
 * Callers:
 *     ?DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4SettingsType@23@1AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_N@Z @ 0x18001BC00 (-DownloadSettingsForNamespace@CSettingsManager@Diagnostics@Microsoft@@AEAAJPEBG0_NAEB_KW4Setting.c)
 * Callees:
 *     ?compare@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAHPEBG@Z @ 0x1800090EC (-compare@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAHPEBG@Z.c)
 *     ?Attach@CAutoDeleteFile@@QEAAXPEAX@Z @ 0x180013880 (-Attach@CAutoDeleteFile@@QEAAXPEAX@Z.c)
 *     ??$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_e05802e17aea8873f46a2916de10c249_@@@details@0@$$QEAV_lambda_e05802e17aea8873f46a2916de10c249_@@@Z @ 0x18001426C (--$ScopeExit@V_lambda_e05802e17aea8873f46a2916de10c249_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_e0580.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002C690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180060504 (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_180060504.c)
 *     ??$_Resetp@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z @ 0x1800802F4 (--$_Resetp@VCHttpRequest@@@-$shared_ptr@VCHttpRequest@@@std@@AEAAXPEAVCHttpRequest@@@Z.c)
 *     ??0CHttpRequest@@QEAA@XZ @ 0x1800803F8 (--0CHttpRequest@@QEAA@XZ.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x1800806A8 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180085254 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x18008839C (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 *     ??2@YAPEAX_K@Z @ 0x180089CF0 (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     _TlgCreateWsz @ 0x1800B9374 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x1800B93B0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1800B93D8 (_TlgWrite.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall Microsoft::Diagnostics::CSettingsDownloader::PerformDownload(
        const WCHAR *a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        const WCHAR *a4,
        const WCHAR *a5,
        unsigned __int16 *a6,
        int a7,
        unsigned __int16 *a8,
        CAutoDeleteFile *a9,
        CHttpRequest **a10,
        __int64 a11,
        char a12)
{
  const WCHAR *v15; // rbx
  unsigned __int16 *v16; // r14
  unsigned __int16 *v17; // rdi
  unsigned __int16 *v18; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  unsigned __int64 v20; // r8
  Microsoft::Diagnostics::CWideStringStream *v21; // rax
  Microsoft::Diagnostics::CWideStringStream *v22; // rax
  unsigned __int64 v23; // r8
  Microsoft::Diagnostics::CWideStringStream *v24; // rax
  unsigned __int64 v25; // r8
  const WCHAR *v26; // rcx
  Microsoft::Diagnostics::CWideStringStream *v27; // rax
  Microsoft::Diagnostics::CWideStringStream *v28; // rax
  Microsoft::Diagnostics::CWideStringStream *v29; // rax
  Microsoft::Diagnostics::CWideStringStream *v30; // rax
  WCHAR *v31; // rax
  CHttpRequest *v32; // rax
  __int64 v33; // rdx
  std::_Ref_count_base *v34; // rcx
  int v35; // eax
  unsigned int LastErrorPreRelease; // ebx
  int v37; // edi
  bool v38; // bl
  const char *v39; // r9
  CAutoDeleteFile *v40; // rbx
  HANDLE FileW; // rax
  __int64 v42; // rax
  int (*v43)(struct _HTTP_REQUEST_CALLBACK *); // r9
  unsigned __int16 *v44; // rax
  const WCHAR *v45; // rdx
  int ResourceByUrl; // eax
  void *cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  HANDLE hTemplateFile; // [rsp+30h] [rbp-D0h]
  LPCWSTR pwsz[2]; // [rsp+50h] [rbp-B0h] BYREF
  CAutoDeleteFile *v52; // [rsp+60h] [rbp-A0h] BYREF
  _QWORD v53[3]; // [rsp+68h] [rbp-98h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v55; // [rsp+90h] [rbp-70h]
  unsigned __int64 v56; // [rsp+98h] [rbp-68h]
  void *v57[4]; // [rsp+A0h] [rbp-60h] BYREF
  void *v58[6]; // [rsp+C0h] [rbp-40h] BYREF
  LPCWSTR pwszUrl[6]; // [rsp+F0h] [rbp-10h] BYREF
  _BYTE v60[32]; // [rsp+120h] [rbp+20h] BYREF
  _BYTE v61[16]; // [rsp+140h] [rbp+40h] BYREF
  _BYTE v62[16]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  v53[2] = -2LL;
  pwsz[0] = a1;
  v15 = a5;
  v16 = a6;
  v17 = a8;
  v52 = a9;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)pwszUrl);
  v56 = 7LL;
  v55 = 0LL;
  LOWORD(Src[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              (const WCHAR *)L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"SettingsBaseUrl",
              Src) < 0 )
    std::wstring::assign(Src, L"https://settings-win.data.microsoft.com/settings/v2.0/");
  v18 = (unsigned __int16 *)Src;
  if ( v56 >= 8 )
    v18 = (unsigned __int16 *)Src[0];
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)pwszUrl,
               v18,
               v55);
  v20 = -1LL;
  do
    ++v20;
  while ( pwsz[0][v20] );
  v21 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, (unsigned __int16 *)pwsz[0], v20);
  v22 = Microsoft::Diagnostics::CWideStringStream::AppendString(v21, L"/", 1uLL);
  v23 = -1LL;
  do
    ++v23;
  while ( a2[v23] );
  v24 = Microsoft::Diagnostics::CWideStringStream::AppendString(v22, a2, v23);
  v25 = -1LL;
  do
    ++v25;
  while ( a3[v25] );
  Microsoft::Diagnostics::CWideStringStream::AppendString(v24, a3, v25);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v58);
  if ( *((_QWORD *)a5 + 2) )
  {
    v26 = *((_QWORD *)a5 + 3) < 8uLL ? a5 : *(const WCHAR **)a5;
    if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(v26, (const WCHAR *)L"ETag", a8) >= 0 )
    {
      v57[3] = (void *)7;
      v57[2] = 0LL;
      LOWORD(v57[0]) = 0;
      if ( *((_QWORD *)a5 + 3) >= 8uLL )
        v15 = *(const WCHAR **)a5;
      if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(v15, (const WCHAR *)L"ETagQueryParameters", v57) < 0
        || (unsigned int)std::wstring::compare((__int64)v57, (__int64)a3) )
      {
        if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
        {
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, pwsz[0]);
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, (LPCWSTR)a2);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18012A2B2, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)v60);
        }
      }
      else
      {
        v27 = Microsoft::Diagnostics::CWideStringStream::AppendString(
                (Microsoft::Diagnostics::CWideStringStream *)v58,
                L"If-None-Match: ",
                0xFuLL);
        if ( *((_QWORD *)a8 + 3) >= 8uLL )
          v17 = *(unsigned __int16 **)a8;
        v28 = Microsoft::Diagnostics::CWideStringStream::AppendString(v27, v17, *((_QWORD *)a8 + 2));
        Microsoft::Diagnostics::CWideStringStream::AppendString(v28, L"\r\n", 2uLL);
      }
      std::wstring::_Tidy(v57, 1, 0LL);
    }
  }
  if ( *((_QWORD *)a6 + 2) )
  {
    v29 = Microsoft::Diagnostics::CWideStringStream::AppendString(
            (Microsoft::Diagnostics::CWideStringStream *)v58,
            L"Authorization: MsaToken ",
            0x18uLL);
    if ( *((_QWORD *)a6 + 3) >= 8uLL )
      v16 = *(unsigned __int16 **)a6;
    v30 = Microsoft::Diagnostics::CWideStringStream::AppendString(v29, v16, *((_QWORD *)a6 + 2));
    Microsoft::Diagnostics::CWideStringStream::AppendString(v30, L"\r\n", 2uLL);
  }
  v31 = (WCHAR *)operator new(0x3C0uLL);
  pwsz[0] = v31;
  if ( v31 )
    v32 = CHttpRequest::CHttpRequest((CHttpRequest *)v31);
  else
    v32 = 0LL;
  *(_OWORD *)pwsz = 0LL;
  std::shared_ptr<CHttpRequest>::_Resetp<CHttpRequest>(pwsz, v32);
  v34 = a10[1];
  a10[1] = (CHttpRequest *)pwsz[1];
  *a10 = (CHttpRequest *)pwsz[0];
  if ( v34 )
    std::_Ref_count_base::_Decref(v34, v33);
  v35 = CHttpRequest::Init(*a10, 0LL);
  LastErrorPreRelease = v35;
  if ( v35 >= 0 )
  {
    if ( a11 )
      *((_QWORD *)*a10 + 107) = a11;
    v37 = 3;
    if ( a7 != 1 )
      v37 = 131;
    std::wstring::wstring(v57, (void **)L"SkipMicrosoftRootCertCheck");
    v38 = !Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)v57);
    std::wstring::_Tidy(v57, 1, 0LL);
    if ( v38 )
      v37 |= 0x40u;
    if ( a12 )
      v37 |= Microsoft::Diagnostics::Utils::IsWinVerOrGreater(6u, 3u) ? 256 : 512;
    v40 = v52;
    if ( *((_QWORD *)v52 + 2) == -1LL )
    {
      if ( *((_QWORD *)a4 + 3) >= 8uLL )
        a4 = *(const WCHAR **)a4;
      FileW = CreateFileW(a4, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
      CAutoDeleteFile::Attach(v40, FileW);
    }
    v42 = *((_QWORD *)v40 + 2);
    if ( v42 == -1 )
    {
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0xD6,
                              (__int64)"base\\diagnosis\\diagtrack\\include\\SettingsDownloader.h",
                              v39);
    }
    else
    {
      v53[0] = &Microsoft::Diagnostics::CFileWrapStream::`vftable';
      v53[1] = v42;
      *((_QWORD *)*a10 + 111) = v53;
      v52 = (CAutoDeleteFile *)a10;
      wil::ScopeExit<_lambda_e05802e17aea8873f46a2916de10c249_>((__int64)pwsz, &v52);
      if ( v58[2] )
      {
        v44 = (unsigned __int16 *)v58;
        if ( v58[3] >= (void *)8 )
          v44 = (unsigned __int16 *)v58[0];
      }
      else
      {
        v44 = 0LL;
      }
      v45 = (const WCHAR *)pwszUrl;
      if ( pwszUrl[3] >= (LPCWSTR)8 )
        v45 = pwszUrl[0];
      ResourceByUrl = CHttpRequest::FetchResourceByUrl(
                        *a10,
                        v45,
                        v37,
                        v43,
                        cData,
                        pData,
                        (unsigned __int64)hTemplateFile,
                        v44);
      LastErrorPreRelease = ResourceByUrl;
      if ( ResourceByUrl >= 0 )
        LastErrorPreRelease = 0;
      else
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          (void *)0xED,
          (__int64)"base\\diagnosis\\diagtrack\\include\\SettingsDownloader.h",
          (const char *)(unsigned int)ResourceByUrl);
      if ( LOBYTE(pwsz[1]) )
        *(_QWORD *)(*(_QWORD *)pwsz[0] + 888LL) = 0LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0xAB,
      (__int64)"base\\diagnosis\\diagtrack\\include\\SettingsDownloader.h",
      (const char *)(unsigned int)v35);
  }
  std::wstring::_Tidy(v58, 1, 0LL);
  std::wstring::_Tidy(Src, 1, 0LL);
  std::wstring::_Tidy((void **)pwszUrl, 1, 0LL);
  return LastErrorPreRelease;
}
