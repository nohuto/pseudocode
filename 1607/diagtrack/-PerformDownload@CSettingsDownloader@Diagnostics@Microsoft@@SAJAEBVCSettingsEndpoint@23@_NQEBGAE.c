/*
 * XREFs of ?PerformDownload@CSettingsDownloader@Diagnostics@Microsoft@@SAJAEBVCSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@3AEAVCAutoDeleteFile@@AEAV?$shared_ptr@VCHttpRequest@@@6@PEAVCHttpRequestProxyWrapper@CProxyConfig@23@PEAX1@Z @ 0x1800A3258
 * Callers:
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 * Callees:
 *     ??$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA?AV?$ScopeExitFn@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@details@0@$$QEAV_lambda_cd1978c066bdf4604cb1827c94dead99_@@@Z @ 0x1800066D4 (--$ScopeExit@V_lambda_cd1978c066bdf4604cb1827c94dead99_@@@wil@@YA-AV-$ScopeExitFn@V_lambda_cd197.c)
 *     ??$reset@VCHttpRequest@@@?$shared_ptr@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@@Z @ 0x1800073D4 (--$reset@VCHttpRequest@@@-$shared_ptr@VCHttpRequest@@@std@@QEAAXPEAVCHttpRequest@@@Z.c)
 *     ?Init@CHttpRequest@@QEAAJPEAX@Z @ 0x18000FBF0 (-Init@CHttpRequest@@QEAAJPEAX@Z.c)
 *     ??0CHttpRequest@@QEAA@XZ @ 0x18000FCDC (--0CHttpRequest@@QEAA@XZ.c)
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0H@Z @ 0x180011360 (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800154CC (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_tra_ea_1800154CC.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180016A04 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180019110 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001D710 (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAV-$basic_string@GU-$ch.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18002DFB0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002E860 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180048F74 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180049484 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800507C0 (--2@YAPEAX_K@Z.c)
 *     _TlgCreateWsz @ 0x180082C2C (_TlgCreateWsz.c)
 *     _TlgWrite @ 0x180082C68 (_TlgWrite.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::CSettingsDownloader::PerformDownload(
        _QWORD *pwsz,
        char a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        WCHAR *a5,
        CHttpRequest **a6,
        CHttpRequest **a7,
        __int64 a8,
        void *a9,
        char a10)
{
  __int64 v13; // rcx
  __int64 *v14; // rax
  __int64 *v15; // rax
  __int64 *appended; // rax
  __int64 *v17; // rax
  unsigned __int64 v18; // r15
  unsigned __int64 v19; // r8
  const unsigned __int16 *v20; // rbx
  LPCWSTR v22; // rcx
  Microsoft::Diagnostics::CWideStringStream *v23; // rax
  Microsoft::Diagnostics::CWideStringStream *v24; // rax
  const WCHAR *v25; // rdx
  const WCHAR *v26; // rdx
  LPCGUID v27; // r8
  LPCGUID v28; // r9
  __int64 *v29; // rax
  __int64 *v30; // rax
  int v31; // eax
  unsigned int v32; // ebx
  int v33; // edi
  bool v34; // bl
  const char *v35; // r9
  WCHAR *p_pszPathOut; // rcx
  HRESULT v37; // eax
  const WCHAR *v38; // rcx
  CHttpRequest *FileW; // rax
  CHttpRequest *v40; // rcx
  unsigned int LastError; // eax
  int (*v42)(struct _HTTP_REQUEST_CALLBACK *); // r9
  unsigned __int16 *v43; // rax
  const WCHAR *v44; // rdx
  int ResourceByUrl; // eax
  void *cData; // [rsp+20h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+28h] [rbp-D8h]
  HANDLE hTemplateFile; // [rsp+30h] [rbp-D0h]
  CHttpRequest **v51; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD v52[3]; // [rsp+60h] [rbp-A0h] BYREF
  PWSTR pszPathOut; // [rsp+78h] [rbp-88h] BYREF
  char v54; // [rsp+80h] [rbp-80h]
  __int64 v55; // [rsp+88h] [rbp-78h]
  unsigned __int64 v56; // [rsp+90h] [rbp-70h]
  _QWORD v57[4]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v58[6]; // [rsp+B8h] [rbp-48h] BYREF
  LPCWSTR pwszUrl[7]; // [rsp+E8h] [rbp-18h] BYREF
  char v60[32]; // [rsp+120h] [rbp+20h] BYREF
  char v61[16]; // [rsp+140h] [rbp+40h] BYREF
  char v62[16]; // [rsp+150h] [rbp+50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+A8h]

  v52[2] = -2LL;
  pszPathOut = a5;
  v51 = a6;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)pwszUrl);
  v57[3] = 7LL;
  v57[2] = 0LL;
  LOWORD(v57[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              v13,
              (const WCHAR *)L"%DiagtrackRegistryRoot%\\TestHooks",
              (const WCHAR *)L"SettingsBaseUrl",
              (__int64)v57) < 0 )
    std::wstring::assign(v57, L"https://settings-win.data.microsoft.com/settings/v2.0/");
  v14 = Microsoft::Diagnostics::CWideStringStream::operator<<((__int64 *)pwszUrl, v57);
  v15 = Microsoft::Diagnostics::CWideStringStream::operator<<(v14, pwsz);
  appended = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                          (Microsoft::Diagnostics::CWideStringStream *)v15,
                          L"/",
                          1uLL);
  v17 = Microsoft::Diagnostics::CWideStringStream::operator<<(appended, pwsz + 4);
  v18 = -1LL;
  v19 = -1LL;
  do
    ++v19;
  while ( a3[v19] );
  Microsoft::Diagnostics::CWideStringStream::AppendString((Microsoft::Diagnostics::CWideStringStream *)v17, a3, v19);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v58);
  v20 = (const unsigned __int16 *)(pwsz + 10);
  if ( pwsz[12] )
  {
    if ( pwsz[13] < 8uLL ? pwsz + 10 : *(_QWORD **)v20 )
    {
      v22 = (LPCWSTR)(pwsz + 14);
      if ( pwsz[17] >= 8uLL )
        v22 = *(LPCWSTR *)v22;
      if ( (unsigned int)_o__wcsicmp(v22) )
      {
        if ( (unsigned int)hProvider > 4
          && (qword_1801CD860 & 0x100000) != 0
          && (qword_1801CD868 & 0x100000) == qword_1801CD868 )
        {
          if ( pwsz[3] < 8uLL )
            v25 = (const WCHAR *)pwsz;
          else
            v25 = (const WCHAR *)*pwsz;
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v61, v25);
          if ( pwsz[7] < 8uLL )
            v26 = (const WCHAR *)(pwsz + 4);
          else
            v26 = (const WCHAR *)pwsz[4];
          TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v62, v26);
          TlgWrite((TraceLoggingHProvider)&hProvider, &unk_18016C95E, v27, v28, 4u, (EVENT_DATA_DESCRIPTOR *)v60);
        }
      }
      else
      {
        if ( pwsz[12] )
        {
          if ( pwsz[13] >= 8uLL )
            v20 = *(const unsigned __int16 **)v20;
        }
        else
        {
          v20 = 0LL;
        }
        v23 = Microsoft::Diagnostics::CWideStringStream::AppendString(
                (Microsoft::Diagnostics::CWideStringStream *)v58,
                L"If-None-Match: ",
                0xFuLL);
        do
          ++v18;
        while ( v20[v18] );
        v24 = Microsoft::Diagnostics::CWideStringStream::AppendString(v23, v20, v18);
        Microsoft::Diagnostics::CWideStringStream::AppendString(v24, L"\r\n", 2uLL);
      }
    }
  }
  if ( *((_QWORD *)pszPathOut + 2) )
  {
    v29 = (__int64 *)Microsoft::Diagnostics::CWideStringStream::AppendString(
                       (Microsoft::Diagnostics::CWideStringStream *)v58,
                       L"Authorization: MsaToken ",
                       0x18uLL);
    v30 = Microsoft::Diagnostics::CWideStringStream::operator<<(v29, pszPathOut);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)v30,
      L"\r\n",
      2uLL);
  }
  if ( !*a7 )
  {
    pszPathOut = (PWSTR)operator new(0x3C8uLL);
    CHttpRequest::CHttpRequest((CHttpRequest *)pszPathOut);
    std::shared_ptr<CHttpRequest>::reset<CHttpRequest>((__int64)a7);
    v31 = CHttpRequest::Init(*a7, a9);
    v32 = v31;
    if ( v31 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x9B,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        (const char *)(unsigned int)v31);
      goto LABEL_72;
    }
    if ( a8 )
      *((_QWORD *)*a7 + 107) = a8;
    *((_BYTE *)*a7 + 866) = 1;
  }
  v33 = 2051;
  if ( !a2 )
    v33 = 2179;
  std::wstring::wstring((char *)&pszPathOut, (char *)L"SkipMicrosoftRootCertCheck");
  v34 = !Microsoft::Diagnostics::Utils::IsTestHookEnabled((unsigned __int16 *)&pszPathOut);
  std::wstring::_Tidy(&pszPathOut, 1, 0LL);
  if ( v34 )
    v33 |= 0x40u;
  if ( a10 )
    v33 |= 0x100u;
  if ( pwsz[2] > 0x40uLL || pwsz[6] > 0x88uLL )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xBC,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                  (const char *)0x5B6);
    goto LABEL_71;
  }
  if ( (((unsigned __int64)v51[1] + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    std::wstring::wstring((__int64)&pszPathOut, *((_QWORD *)a4 + 2), 0LL, (__int64)v35);
    if ( *((_QWORD *)a4 + 3) >= 8uLL )
      a4 = *(const WCHAR **)a4;
    p_pszPathOut = (WCHAR *)&pszPathOut;
    if ( v56 >= 8 )
      p_pszPathOut = pszPathOut;
    v37 = PathCchCanonicalizeEx(p_pszPathOut, v55 + 1, a4, 0);
    v32 = v37;
    if ( v37 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        (const char *)(unsigned int)v37);
      std::wstring::_Tidy(&pszPathOut, 1, 0LL);
      goto LABEL_72;
    }
    v38 = (const WCHAR *)&pszPathOut;
    if ( v56 >= 8 )
      v38 = pszPathOut;
    FileW = (CHttpRequest *)CreateFileW(v38, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != v51[1] )
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)v51 + 1,
        FileW);
    std::wstring::_Tidy(&pszPathOut, 1, 0LL);
  }
  v40 = v51[1];
  if ( (((unsigned __int64)v40 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xCE,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                  v35);
LABEL_71:
    v32 = LastError;
    goto LABEL_72;
  }
  v52[0] = &Microsoft::Diagnostics::CFileWrapStream::`vftable';
  v52[1] = v40;
  *((_QWORD *)*a7 + 112) = v52;
  v51 = a7;
  wil::ScopeExit<_lambda_cd1978c066bdf4604cb1827c94dead99_>((__int64)&pszPathOut, &v51);
  if ( v58[2] )
  {
    v43 = (unsigned __int16 *)v58;
    if ( v58[3] >= 8uLL )
      v43 = (unsigned __int16 *)v58[0];
  }
  else
  {
    v43 = 0LL;
  }
  v44 = (const WCHAR *)pwszUrl;
  if ( pwszUrl[3] >= (LPCWSTR)8 )
    v44 = pwszUrl[0];
  ResourceByUrl = CHttpRequest::FetchResourceByUrl(
                    *a7,
                    v44,
                    v33,
                    v42,
                    cData,
                    pData,
                    (unsigned __int64)hTemplateFile,
                    v43);
  v32 = ResourceByUrl;
  if ( ResourceByUrl < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xE6,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
      (const char *)(unsigned int)ResourceByUrl);
  if ( v54 )
    *(_QWORD *)(*(_QWORD *)pszPathOut + 896LL) = 0LL;
LABEL_72:
  std::wstring::_Tidy(v58, 1, 0LL);
  std::wstring::_Tidy(v57, 1, 0LL);
  std::wstring::_Tidy(pwszUrl, 1, 0LL);
  return v32;
}
