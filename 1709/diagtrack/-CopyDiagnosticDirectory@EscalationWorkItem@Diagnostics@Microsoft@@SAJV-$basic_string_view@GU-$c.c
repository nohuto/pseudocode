/*
 * XREFs of ?CopyDiagnosticDirectory@EscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18000DA64
 * Callers:
 *     ?SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z @ 0x1800A95D0 (-SnapCustomTrace@UtcApiManager@Diagnostics@Microsoft@@QEBAJPEBG@Z.c)
 *     ?CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N_K@Z @ 0x1800E8AB4 (-CopyOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1800034C0 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180004324 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@V?$basic_string_view@GU?$char_traits@G@std@@@1@AEBV?$allocator@G@1@@Z @ 0x1800092A0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@V-$basic_string_view@GU-$ch.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@PEAXKAEA_N@Z @ 0x18000977C (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_trai.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x180009A80 (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@std@@@std@@AEAV56@@Z @ 0x180009EEC (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_traits@G@std.c)
 *     _lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator() @ 0x18000D9D8 (_lambda_fcf0a436ad5121855d4dcb888bf52d44_--operator().c)
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18000E8CC (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_strin.c)
 *     ?MoveFileByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18000E9E4 (-MoveFileByHandle@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEAXAEBV-$basic_string@GU-$char_tra.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DBFC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800321A0 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G.c)
 *     _TlgCreateWsz @ 0x1800349F4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1800655EC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x1800A2CA4 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E87B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1800EB218 (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB45C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801917E8 (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall Microsoft::Diagnostics::EscalationWorkItem::CopyDiagnosticDirectory(
        __int128 *a1,
        __int128 *a2,
        LPBOOL *a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6)
{
  int ParentPath; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int128 v13; // xmm6
  __int64 v14; // r8
  LPBOOL v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  int appended; // eax
  unsigned int v19; // ebx
  struct _SECURITY_ATTRIBUTES *v20; // rbx
  _QWORD *v21; // rax
  const WCHAR *v22; // rdx
  int v23; // ebx
  __int64 v24; // r8
  LPBOOL v25; // rdx
  int v26; // eax
  unsigned int v27; // ebx
  const WCHAR *v28; // rdx
  const WCHAR *v29; // rdx
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  UINT32 v32; // r10d
  LPCWSTR *v33; // rdx
  int v34; // ebx
  int cData; // [rsp+20h] [rbp-1C8h]
  int cDataa; // [rsp+20h] [rbp-1C8h]
  _BYTE v37[8]; // [rsp+40h] [rbp-1A8h] BYREF
  HANDLE hFile; // [rsp+48h] [rbp-1A0h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+50h] [rbp-198h] BYREF
  char v40; // [rsp+60h] [rbp-188h]
  __int128 v41; // [rsp+70h] [rbp-178h] BYREF
  __int64 v42; // [rsp+80h] [rbp-168h]
  __int64 v43; // [rsp+90h] [rbp-158h]
  __int128 v44; // [rsp+98h] [rbp-150h] BYREF
  __int64 v45; // [rsp+A8h] [rbp-140h]
  LPCWSTR v46[3]; // [rsp+B0h] [rbp-138h] BYREF
  unsigned __int64 v47; // [rsp+C8h] [rbp-120h]
  LPCWSTR pwsz[2]; // [rsp+D0h] [rbp-118h] BYREF
  __m128i si128; // [rsp+E0h] [rbp-108h]
  PCWSTR Name[2]; // [rsp+F0h] [rbp-F8h] BYREF
  __m128i v51; // [rsp+100h] [rbp-E8h]
  __int128 v52; // [rsp+110h] [rbp-D8h] BYREF
  __m128i v53; // [rsp+120h] [rbp-C8h]
  unsigned __int64 Source[4]; // [rsp+130h] [rbp-B8h] BYREF
  unsigned __int64 pData[4]; // [rsp+150h] [rbp-98h] BYREF
  _BYTE v56[16]; // [rsp+170h] [rbp-78h] BYREF
  _BYTE v57[16]; // [rsp+180h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+0h]

  v43 = -2LL;
  try
  {
    SecurityDescriptor[0] = 0LL;
    SecurityDescriptor[1] = 0LL;
    v41 = *a2;
    ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath((__int64 *)&v41);
    if ( ParentPath < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2A2,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)ParentPath);
      return (unsigned int)ParentPath;
    }
    hFile = (HANDLE)-1LL;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(pwsz[0]) = 0;
    v41 = *a2;
    std::wstring::wstring(v46);
    v13 = *(_OWORD *)SecurityDescriptor;
    v41 = *(_OWORD *)SecurityDescriptor;
    std::wstring::wstring(&v52);
    v15 = *a3;
    if ( (unsigned __int64)*a3 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      v37[0] = 0;
      v41 = *(_OWORD *)SecurityDescriptor;
      v16 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath(&v41, v15, v14, v37);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2B9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v16);
        std::wstring::~wstring((unsigned __int64 *)&v52);
        std::wstring::~wstring((unsigned __int64 *)v46);
        std::wstring::~wstring((unsigned __int64 *)pwsz);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
        return v17;
      }
      if ( !v37[0] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2BA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)0x80070005LL,
          cData);
        std::wstring::~wstring((unsigned __int64 *)&v52);
        std::wstring::~wstring((unsigned __int64 *)v46);
        std::wstring::~wstring((unsigned __int64 *)pwsz);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
        return 2147942405LL;
      }
    }
    *(_OWORD *)Name = v52;
    v51 = v53;
    v53 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v52) = 0;
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)pData);
    Microsoft::Diagnostics::WideStringStream::AppendString(
      (Microsoft::Diagnostics::WideStringStream *)pData,
      L"diagtracktempdir",
      0x10uLL);
    Microsoft::Diagnostics::Utils::Os::GenerateRandomULL();
    Microsoft::Diagnostics::WideStringStream::operator<<((Microsoft::Diagnostics::WideStringStream *)pData);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(Name, pData);
    v19 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2C3,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::~wstring(pData);
      std::wstring::~wstring((unsigned __int64 *)Name);
      std::wstring::~wstring((unsigned __int64 *)&v52);
      std::wstring::~wstring((unsigned __int64 *)v46);
      std::wstring::~wstring((unsigned __int64 *)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
      return v19;
    }
    std::wstring::~wstring(pData);
    Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Name);
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::IsPathSuitableForEscalationOutput((LPCWSTR)v46) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CD,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)0x80070005LL,
        cData);
      std::wstring::~wstring((unsigned __int64 *)Name);
      std::wstring::~wstring((unsigned __int64 *)&v52);
      std::wstring::~wstring((unsigned __int64 *)v46);
      std::wstring::~wstring((unsigned __int64 *)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
      return 2147942405LL;
    }
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::IsPathSuitableForEscalationOutput((LPCWSTR)Name) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2CE,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)0x80070005LL,
        cData);
      std::wstring::~wstring((unsigned __int64 *)Name);
      std::wstring::~wstring((unsigned __int64 *)&v52);
      std::wstring::~wstring((unsigned __int64 *)v46);
      std::wstring::~wstring((unsigned __int64 *)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
      return 2147942405LL;
    }
    Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(
      SecurityDescriptor,
      L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
    LODWORD(v41) = 24;
    *((PSECURITY_DESCRIPTOR *)&v41 + 1) = SecurityDescriptor[0];
    LODWORD(v42) = 0;
    v44 = v41;
    v45 = v42;
    std::wstring::wstring((char *)Source, L"NoForceCopyOutputDirAcl");
    v20 = (struct _SECURITY_ATTRIBUTES *)&v44;
    if ( (unsigned __int8)Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)Source) )
      v20 = 0LL;
    v41 = *a1;
    v21 = std::wstring::wstring(pData);
    v22 = (const WCHAR *)Name;
    if ( v51.m128i_i64[1] >= 8uLL )
      v22 = Name[0];
    if ( v21[3] >= 8uLL )
      v21 = (_QWORD *)*v21;
    v23 = Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(v21, v22, v20, pwsz, &hFile, 0x70000u, 0, *a3);
    std::wstring::~wstring(pData);
    std::wstring::~wstring(Source);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(SecurityDescriptor);
    std::wstring::~wstring((unsigned __int64 *)Name);
    std::wstring::~wstring((unsigned __int64 *)&v52);
    SecurityDescriptor[0] = &hFile;
    SecurityDescriptor[1] = pwsz;
    v40 = 1;
    if ( v23 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2F4,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v23);
      v40 = 0;
      lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator()((__int64)SecurityDescriptor);
      std::wstring::~wstring((unsigned __int64 *)v46);
      std::wstring::~wstring((unsigned __int64 *)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
      return (unsigned int)v23;
    }
    *a4 = 1;
    v25 = *a3;
    if ( (unsigned __int64)*a3 - 1 > 0xFFFFFFFFFFFFFFFDuLL )
    {
      *a5 = 1;
    }
    else
    {
      v37[0] = 0;
      v41 = v13;
      v26 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath(&v41, v25, v24, v37);
      v27 = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2FE,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v26);
        v40 = 0;
        lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator()((__int64)SecurityDescriptor);
        std::wstring::~wstring((unsigned __int64 *)v46);
        std::wstring::~wstring((unsigned __int64 *)pwsz);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
        return v27;
      }
      if ( !v37[0] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FF,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)0x80070005LL,
          cDataa);
        v40 = 0;
        lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator()((__int64)SecurityDescriptor);
        std::wstring::~wstring((unsigned __int64 *)v46);
        std::wstring::~wstring((unsigned __int64 *)pwsz);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
        return 2147942405LL;
      }
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 4uLL) )
    {
      v28 = (const WCHAR *)pwsz;
      if ( si128.m128i_i64[1] >= 8uLL )
        v28 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v56, v28);
      v29 = (const WCHAR *)v46;
      if ( v47 >= 8 )
        v29 = v46[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v57, v29);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801E69A3, v30, v31, v32, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v33 = v46;
    if ( v47 >= 8 )
      v33 = (LPCWSTR *)v46[0];
    std::wstring::wstring((char *)Source, v33);
    v34 = Microsoft::Diagnostics::Utils::FileSystem::MoveFileByHandle(hFile, (wchar_t *)Source);
    std::wstring::~wstring(Source);
    if ( v34 >= 0 )
    {
      *a6 = 1;
      std::wstring::~wstring((unsigned __int64 *)v46);
      std::wstring::~wstring((unsigned __int64 *)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x311,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)v34);
      v40 = 0;
      lambda_fcf0a436ad5121855d4dcb888bf52d44_::operator()((__int64)SecurityDescriptor);
      std::wstring::~wstring((unsigned __int64 *)v46);
      std::wstring::~wstring((unsigned __int64 *)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&hFile);
      result = (unsigned int)v34;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x317,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v11);
  }
  return result;
}
