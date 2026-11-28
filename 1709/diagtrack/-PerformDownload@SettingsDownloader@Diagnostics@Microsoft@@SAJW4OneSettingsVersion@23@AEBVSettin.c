/*
 * XREFs of ?PerformDownload@SettingsDownloader@Diagnostics@Microsoft@@SAJW4OneSettingsVersion@23@AEBVSettingsEndpoint@23@_NQEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@4AEAVAutoDeleteFile@@AEAVWideStringStream@23@AEAV?$shared_ptr@VCHttpRequest@@@7@2KKKK@Z @ 0x180088324
 * Callers:
 *     ?PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AEB_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800889A8 (-PerformNamespaceDownload@SettingsManager@Diagnostics@Microsoft@@QEAAJAEAVSettingsEndpoint@23@AE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?c_str@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAPEBGXZ @ 0x18000351C (-c_str@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAPEBGXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x180003598 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18000425C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F88 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStream@@_K0HH@Z @ 0x18000FAF8 (-FetchResourceByUrl@CHttpRequest@@QEAAJPEBGKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXPEAVCByteStrea.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x1800326CC (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18003AFB8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180043118 (-reset@-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@detai.c)
 *     ??1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007C960 (--1FileWrapStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA?AVWideStringStream@23@W4OneSettingsVersion@23@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@11@Z @ 0x18007E2D0 (-ConstructUrl@SettingsDownloader@Diagnostics@Microsoft@@CA-AVWideStringStream@23@W4OneSettingsVe.c)
 *     ?GetETag@SettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ @ 0x1800820D4 (-GetETag@SettingsEndpoint@Diagnostics@Microsoft@@QEBAPEBGXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SettingsDownloader::PerformDownload(
        int a1,
        __int64 a2,
        char a3,
        wchar_t *a4,
        const WCHAR *a5,
        unsigned __int16 *a6,
        __int64 a7,
        Microsoft::Diagnostics::WideStringStream *a8,
        const WCHAR *a9,
        char a10,
        int a11,
        int a12,
        int a13,
        int a14)
{
  const unsigned __int16 *v17; // rsi
  const WCHAR *v18; // rbx
  const wchar_t *v19; // rcx
  const unsigned __int16 *ETag; // rax
  Microsoft::Diagnostics::WideStringStream *v21; // r9
  unsigned __int64 v22; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  const WCHAR *v24; // rdx
  LPCGUID v25; // r8
  LPCGUID v26; // r9
  unsigned int v27; // ebx
  Microsoft::Diagnostics::WideStringStream *v28; // rax
  Microsoft::Diagnostics::WideStringStream *v29; // rax
  Microsoft::Diagnostics::WideStringStream *v30; // rax
  Microsoft::Diagnostics::WideStringStream *v31; // rax
  Microsoft::Diagnostics::WideStringStream *v32; // rax
  _DWORD *v33; // rcx
  int v34; // eax
  bool v35; // bl
  const char *v36; // r9
  int v37; // eax
  WCHAR *v38; // rbx
  const WCHAR *v39; // rax
  PWSTR v40; // r10
  HRESULT v41; // eax
  unsigned __int32 v42; // ebx
  const WCHAR *p_lpFileName; // rcx
  HANDLE FileW; // rax
  __int64 v45; // rcx
  unsigned __int32 LastError; // eax
  ULONGLONG TickCount64; // rbx
  int (*v48)(struct _HTTP_REQUEST_CALLBACK *); // r9
  LPCWSTR *v49; // rcx
  const WCHAR *v50; // rdx
  const WCHAR *v51; // rdx
  __int64 v52; // r10
  const WCHAR *v53; // rdx
  __int64 v54; // r10
  LPCGUID v55; // r8
  LPCGUID v56; // r9
  void *cData; // [rsp+28h] [rbp-E0h]
  EVENT_DATA_DESCRIPTOR *pData; // [rsp+30h] [rbp-D8h]
  HANDLE hTemplateFile; // [rsp+38h] [rbp-D0h]
  int v61; // [rsp+48h] [rbp-C0h]
  int v62; // [rsp+50h] [rbp-B8h]
  int v64; // [rsp+5Ch] [rbp-ACh] BYREF
  char *v65; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v66; // [rsp+68h] [rbp-A0h]
  ULONGLONG v67; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v68[2]; // [rsp+78h] [rbp-90h] BYREF
  int v69; // [rsp+88h] [rbp-80h]
  __int64 v70; // [rsp+90h] [rbp-78h]
  __int64 v71; // [rsp+98h] [rbp-70h]
  LPCWSTR lpFileName; // [rsp+A0h] [rbp-68h] BYREF
  char v73; // [rsp+A8h] [rbp-60h]
  __int64 v74; // [rsp+B0h] [rbp-58h]
  unsigned __int64 v75; // [rsp+B8h] [rbp-50h]
  LPCWSTR v76[2]; // [rsp+C0h] [rbp-48h] BYREF
  __int128 v77; // [rsp+D0h] [rbp-38h]
  LPCWSTR pwsz[2]; // [rsp+E0h] [rbp-28h] BYREF
  __m128i v79; // [rsp+F0h] [rbp-18h]
  __int128 v80; // [rsp+100h] [rbp-8h] BYREF
  __m128i si128; // [rsp+110h] [rbp+8h]
  unsigned __int16 v82[20]; // [rsp+130h] [rbp+28h] BYREF
  unsigned __int16 v83[16]; // [rsp+158h] [rbp+50h] BYREF
  _BYTE v84[16]; // [rsp+178h] [rbp+70h] BYREF
  _QWORD v85[2]; // [rsp+188h] [rbp+80h] BYREF
  char v86[16]; // [rsp+198h] [rbp+90h] BYREF
  char **v87; // [rsp+1A8h] [rbp+A0h]
  __int64 v88; // [rsp+1B0h] [rbp+A8h]
  ULONGLONG *v89; // [rsp+1B8h] [rbp+B0h]
  __int64 v90; // [rsp+1C0h] [rbp+B8h]
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v71 = -2LL;
  lpFileName = a5;
  v17 = a6;
  v66 = a7;
  std::wstring::wstring((char *)v82, a4);
  v18 = (const WCHAR *)(a2 + 32);
  Microsoft::Diagnostics::SettingsDownloader::ConstructUrl(
    (Microsoft::Diagnostics::WideStringStream *)&v80,
    a1,
    (const unsigned __int16 *)a2,
    (const unsigned __int16 *)(a2 + 32),
    v82);
  std::wstring::_Tidy_deallocate((__int64)v82);
  if ( Microsoft::Diagnostics::SettingsEndpoint::GetETag((Microsoft::Diagnostics::SettingsEndpoint *)a2) )
  {
    v19 = (const wchar_t *)(a2 + 112);
    if ( *(_QWORD *)(a2 + 136) >= 8uLL )
      v19 = *(const wchar_t **)v19;
    if ( _o__wcsicmp(v19, a4) )
    {
      if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
      {
        v24 = (const WCHAR *)a2;
        if ( *(_QWORD *)(a2 + 24) >= 8uLL )
          v24 = *(const WCHAR **)a2;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v84, v24);
        if ( *(_QWORD *)(a2 + 56) >= 8uLL )
          v18 = *(const WCHAR **)v18;
        TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v85, v18);
        TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E14AB, v25, v26, 4u, (EVENT_DATA_DESCRIPTOR *)v83);
      }
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::AppendString(a8, L"If-None-Match: ", 0xFuLL);
      ETag = Microsoft::Diagnostics::SettingsEndpoint::GetETag((Microsoft::Diagnostics::SettingsEndpoint *)a2);
      v22 = -1LL;
      do
        ++v22;
      while ( ETag[v22] );
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(v21, ETag, v22);
      Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"\r\n", 2uLL);
    }
  }
  if ( a1 == 3 )
  {
    v27 = *(_DWORD *)(a2 + 144);
    v28 = Microsoft::Diagnostics::WideStringStream::AppendString(a8, L"x-ms-onesetinterval", 0x13uLL);
    v29 = Microsoft::Diagnostics::WideStringStream::AppendString(v28, L": ", 2uLL);
    v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, v27);
    Microsoft::Diagnostics::WideStringStream::AppendString(v30, L"\r\n", 2uLL);
  }
  if ( *((_QWORD *)a6 + 2) )
  {
    v31 = Microsoft::Diagnostics::WideStringStream::AppendString(a8, L"Authorization: MsaToken ", 0x18uLL);
    if ( *((_QWORD *)a6 + 3) >= 8uLL )
      v17 = *(const unsigned __int16 **)a6;
    v32 = Microsoft::Diagnostics::WideStringStream::AppendString(v31, v17, *((_QWORD *)a6 + 2));
    Microsoft::Diagnostics::WideStringStream::AppendString(v32, L"\r\n", 2uLL);
  }
  v33 = *(_DWORD **)a9;
  v33[77] = a11;
  v33[78] = a12;
  v33[79] = a13;
  v33[80] = a14;
  v34 = 2051;
  if ( !a3 )
    v34 = 2179;
  v64 = v34;
  std::wstring::wstring((char *)v83, L"SkipMicrosoftRootCertCheck");
  v35 = !Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v83);
  std::wstring::_Tidy_deallocate((__int64)v83);
  v37 = v64;
  if ( v35 )
  {
    v37 = v64 | 0x40;
    v64 |= 0x40u;
  }
  if ( !a10 )
  {
    v37 |= 0x100u;
    v64 = v37;
  }
  if ( a1 == 3 )
    v64 = v37 | 0x200;
  if ( *(_QWORD *)(a2 + 16) > 0x40uLL || *(_QWORD *)(a2 + 48) > 0x88uLL )
  {
    LastError = wil::details::in1diag3::Return_Win32(
                  retaddr,
                  (void *)0xC1,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                  (const char *)0x5B6);
    goto LABEL_60;
  }
  if ( ((*(_QWORD *)(v66 + 8) + 1LL) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    v38 = (WCHAR *)lpFileName;
    std::wstring::wstring((__int64)&lpFileName, *((_QWORD *)lpFileName + 2), 0LL);
    v39 = (const WCHAR *)std::wstring::c_str(v38);
    v41 = PathCchCanonicalizeEx(v40, v74 + 1, v39, 0);
    v42 = v41;
    if ( v41 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0xC8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
        (const char *)(unsigned int)v41);
      std::wstring::_Tidy_deallocate((__int64)&lpFileName);
      goto LABEL_61;
    }
    p_lpFileName = (const WCHAR *)&lpFileName;
    if ( v75 >= 8 )
      p_lpFileName = lpFileName;
    FileW = CreateFileW(p_lpFileName, 0xC0010000, 1u, 0LL, 2u, 0x100u, 0LL);
    if ( FileW != *(HANDLE *)(v66 + 8) )
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        (void **)(v66 + 8),
        FileW);
    std::wstring::_Tidy_deallocate((__int64)&lpFileName);
  }
  v45 = *(_QWORD *)(v66 + 8);
  if ( ((v45 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0xD3,
                  (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
                  v36);
LABEL_60:
    v42 = LastError;
    goto LABEL_61;
  }
  v68[0] = &Microsoft::Diagnostics::FileWrapStream::`vftable';
  v68[1] = v45;
  v69 = 1;
  v70 = 0LL;
  *(_QWORD *)(*(_QWORD *)a9 + 920LL) = v68;
  lpFileName = a9;
  v73 = 1;
  *(_OWORD *)pwsz = v80;
  v79 = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v80) = 0;
  *(_OWORD *)v76 = *(_OWORD *)a8;
  v77 = *((_OWORD *)a8 + 1);
  *((_QWORD *)a8 + 2) = 0LL;
  *((_QWORD *)a8 + 3) = 7LL;
  *(_WORD *)a8 = 0;
  TickCount64 = GetTickCount64();
  if ( (_QWORD)v77 )
  {
    v49 = v76;
    if ( *((_QWORD *)&v77 + 1) >= 8uLL )
      v49 = (LPCWSTR *)v76[0];
  }
  else
  {
    v49 = 0LL;
  }
  v50 = (const WCHAR *)pwsz;
  if ( v79.m128i_i64[1] >= 8uLL )
    v50 = pwsz[0];
  LODWORD(v65) = CHttpRequest::FetchResourceByUrl(
                   *(CHttpRequest **)a9,
                   v50,
                   v64,
                   v48,
                   cData,
                   pData,
                   (unsigned __int64)hTemplateFile,
                   (const unsigned __int16 *)v49,
                   v61,
                   v62);
  v67 = GetTickCount64() - TickCount64;
  if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x200uLL) )
  {
    v51 = (const WCHAR *)pwsz;
    if ( v79.m128i_i64[1] >= 8uLL )
      v51 = pwsz[0];
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v84, v51);
    v85[0] = &v64;
    v85[1] = v52;
    if ( (_QWORD)v77 )
    {
      v53 = (const WCHAR *)v76;
      if ( *((_QWORD *)&v77 + 1) >= 8uLL )
        v53 = v76[0];
    }
    else
    {
      v53 = &word_1801BC754;
    }
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v86, v53);
    v87 = &v65;
    v88 = v54;
    v89 = &v67;
    v90 = 8LL;
    TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E1450, v55, v56, 7u, (EVENT_DATA_DESCRIPTOR *)v83);
  }
  v42 = (unsigned int)v65;
  if ( (int)v65 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      252LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\SettingsDownloader.h",
      (const char *)(unsigned int)v65);
    v42 = (unsigned int)v65;
  }
  std::wstring::_Tidy_deallocate((__int64)v76);
  std::wstring::_Tidy_deallocate((__int64)pwsz);
  *(_QWORD *)(*(_QWORD *)a9 + 920LL) = 0LL;
  Microsoft::Diagnostics::FileWrapStream::~FileWrapStream((Microsoft::Diagnostics::FileWrapStream *)v68);
LABEL_61:
  std::wstring::_Tidy_deallocate((__int64)&v80);
  return v42;
}
