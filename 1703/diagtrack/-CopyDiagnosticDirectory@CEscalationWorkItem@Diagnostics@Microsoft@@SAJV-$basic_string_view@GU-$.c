/*
 * XREFs of ?CopyDiagnosticDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@0AEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@AEA_N22@Z @ 0x18007DBA8
 * Callers:
 *     ?CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@@Z @ 0x18012FF84 (-CopyOutputDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@$$CBVIScen.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180003354 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$_ea_180003354.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x1800064F8 (_TlgCreateWsz.c)
 *     wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___ @ 0x18000E130 (wil--ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG_K@Z @ 0x180046BD4 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180059DFC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18005D724 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D828 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18005D8C8 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@PEAXKAEA_N@Z @ 0x18007B98C (-CheckAccessToPath@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_trai.c)
 *     ?CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KKPEAX@Z @ 0x18007BC8C (-CopyDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG0PEAU_SECURITY_ATTRIBUTES@@AEAV-$b.c)
 *     ?GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@GU?$char_traits@G@utl@@@utl@@AEAV56@@Z @ 0x18007C604 (-GetParentPath@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@GU-$char_traits@G@utl.c)
 *     _lambda_b01554841bef37e78093e07eedf42099_::operator() @ 0x18007DB1C (_lambda_b01554841bef37e78093e07eedf42099_--operator().c)
 *     ?IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007E9D4 (-IsPathSuitableForEscalationOutput@FileSystem@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_strin.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C8788 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C89AC (--1-$unique_any_t@V-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18012FE40 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x1801325F0 (-GenerateRandomULL@Os@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180132634 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CopyDiagnosticDirectory(
        __int64 a1,
        __int64 a2,
        void **a3,
        _BYTE *a4,
        _BYTE *a5,
        _BYTE *a6)
{
  int ParentPath; // ebx
  const char *v11; // r9
  __int64 result; // rax
  __int64 v13; // r8
  void *v14; // rdx
  __int128 v15; // xmm6
  int v16; // eax
  unsigned int v17; // ebx
  int appended; // eax
  unsigned int v19; // ebx
  struct _SECURITY_ATTRIBUTES *v20; // rbx
  __int64 v21; // rax
  const WCHAR *v22; // rdx
  int LastError; // ebx
  __int64 v24; // r8
  void *v25; // rdx
  int v26; // eax
  const WCHAR *v27; // rdx
  const WCHAR *v28; // rdx
  LPCGUID v29; // r8
  LPCGUID v30; // r9
  const WCHAR *v31; // rdx
  const WCHAR *v32; // rcx
  const char *v33; // r9
  _BYTE v34[8]; // [rsp+40h] [rbp-188h] BYREF
  __int64 v35; // [rsp+48h] [rbp-180h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[2]; // [rsp+50h] [rbp-178h] BYREF
  char v37; // [rsp+60h] [rbp-168h]
  __int64 v38; // [rsp+70h] [rbp-158h]
  __int128 v39; // [rsp+78h] [rbp-150h] BYREF
  __int64 v40; // [rsp+88h] [rbp-140h]
  __int128 Src; // [rsp+90h] [rbp-138h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-128h]
  LPCWSTR pwsz[3]; // [rsp+B0h] [rbp-118h] BYREF
  unsigned __int64 v44; // [rsp+C8h] [rbp-100h]
  LPCWSTR lpNewFileName[3]; // [rsp+D0h] [rbp-F8h] BYREF
  unsigned __int64 v46; // [rsp+E8h] [rbp-E0h]
  PCWSTR Name[4]; // [rsp+F0h] [rbp-D8h] BYREF
  _QWORD v48[4]; // [rsp+110h] [rbp-B8h] BYREF
  _BYTE pData[32]; // [rsp+130h] [rbp-98h] BYREF
  _BYTE v50[16]; // [rsp+150h] [rbp-78h] BYREF
  _BYTE v51[16]; // [rsp+160h] [rbp-68h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+0h]

  v38 = -2LL;
  try
  {
    Src = 0uLL;
    *(_OWORD *)SecurityDescriptor = *(_OWORD *)a2;
    ParentPath = Microsoft::Diagnostics::Utils::String::GetParentPath((__int64 *)SecurityDescriptor);
    if ( ParentPath < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x26C,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)ParentPath);
      return (unsigned int)ParentPath;
    }
    v35 = -1LL;
    pwsz[2] = 0LL;
    v44 = 7LL;
    LOWORD(pwsz[0]) = 0;
    std::wstring::wstring((__int64)lpNewFileName, *(char **)a2, *(_QWORD *)(a2 + 8));
    std::wstring::wstring((__int64)v48, (char *)Src, *((unsigned __int64 *)&Src + 1));
    v14 = *a3;
    v15 = Src;
    if ( (char *)*a3 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      v34[0] = 0;
      v16 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__int64)&Src, v14, v13, v34);
      v17 = v16;
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x283,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v16);
        std::wstring::_Tidy_deallocate_only((__int64)v48);
        std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate_only((__int64)pwsz);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
        return v17;
      }
      if ( !v34[0] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x284,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)0x80070005LL);
        std::wstring::_Tidy_deallocate_only((__int64)v48);
        std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate_only((__int64)pwsz);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
        return 2147942405LL;
      }
    }
    std::wstring::wstring(Name, v48);
    Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)pData);
    Microsoft::Diagnostics::CWideStringStream::AppendString(
      (Microsoft::Diagnostics::CWideStringStream *)pData,
      L"diagtracktempdir",
      0x10uLL);
    Microsoft::Diagnostics::Utils::Os::GenerateRandomULL();
    Microsoft::Diagnostics::CWideStringStream::operator<<((Microsoft::Diagnostics::CWideStringStream *)pData);
    appended = Microsoft::Diagnostics::Utils::String::AppendPath(Name, pData);
    v19 = appended;
    if ( appended < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x28D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)appended);
      std::wstring::_Tidy_deallocate_only((__int64)pData);
      std::wstring::_Tidy_deallocate_only((__int64)Name);
      std::wstring::_Tidy_deallocate_only((__int64)v48);
      std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
      std::wstring::_Tidy_deallocate_only((__int64)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
      return v19;
    }
    std::wstring::_Tidy_deallocate_only((__int64)pData);
    Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(Name);
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::IsPathSuitableForEscalationOutput((LPCWSTR)lpNewFileName) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x297,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)0x80070005LL);
      std::wstring::_Tidy_deallocate_only((__int64)Name);
      std::wstring::_Tidy_deallocate_only((__int64)v48);
      std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
      std::wstring::_Tidy_deallocate_only((__int64)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
      return 2147942405LL;
    }
    if ( !(unsigned __int8)Microsoft::Diagnostics::Utils::FileSystem::IsPathSuitableForEscalationOutput((LPCWSTR)Name) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x298,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)0x80070005LL);
      std::wstring::_Tidy_deallocate_only((__int64)Name);
      std::wstring::_Tidy_deallocate_only((__int64)v48);
      std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
      std::wstring::_Tidy_deallocate_only((__int64)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
      return 2147942405LL;
    }
    Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(
      SecurityDescriptor,
      L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
    LODWORD(Src) = 24;
    *((PSECURITY_DESCRIPTOR *)&Src + 1) = SecurityDescriptor[0];
    LODWORD(v42) = 0;
    v39 = Src;
    v40 = v42;
    std::wstring::wstring((const void **)&Src, L"NoForceCopyOutputDirAcl");
    v20 = (struct _SECURITY_ATTRIBUTES *)&v39;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled((unsigned __int16 *)&Src) )
      v20 = 0LL;
    v21 = std::wstring::wstring((__int64)pData, *(char **)a1, *(_QWORD *)(a1 + 8));
    v22 = (const WCHAR *)Name;
    if ( Name[3] >= (PCWSTR)8 )
      v22 = Name[0];
    if ( *(_QWORD *)(v21 + 24) >= 8uLL )
      v21 = *(_QWORD *)v21;
    LastError = Microsoft::Diagnostics::Utils::FileSystem::CopyDirectory(
                  (_WORD *)v21,
                  v22,
                  v20,
                  (char *)pwsz,
                  (void **)&v35,
                  0x70000u,
                  0,
                  *a3);
    std::wstring::_Tidy_deallocate_only((__int64)pData);
    std::wstring::_Tidy_deallocate_only((__int64)&Src);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(SecurityDescriptor);
    std::wstring::_Tidy_deallocate_only((__int64)Name);
    std::wstring::_Tidy_deallocate_only((__int64)v48);
    *(_QWORD *)&Src = &v35;
    *((_QWORD *)&Src + 1) = pwsz;
    wil::ScopeExit__lambda_a625627173acb1ec1e0c345affd44229___((__int64)SecurityDescriptor, &Src);
    if ( LastError < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x2BE,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)(unsigned int)LastError);
      if ( v37 )
      {
        v37 = 0;
        lambda_b01554841bef37e78093e07eedf42099_::operator()((__int64)SecurityDescriptor);
      }
LABEL_49:
      std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
      std::wstring::_Tidy_deallocate_only((__int64)pwsz);
      wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
      return (unsigned int)LastError;
    }
    *a4 = 1;
    v25 = *a3;
    if ( (char *)*a3 - 1 > (char *)0xFFFFFFFFFFFFFFFDLL )
    {
      *a5 = 1;
    }
    else
    {
      v34[0] = 0;
      Src = v15;
      v26 = Microsoft::Diagnostics::Utils::FileSystem::CheckAccessToPath((__int64)&Src, v25, v24, v34);
      LastError = v26;
      if ( v26 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x2C8,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)(unsigned int)v26);
        if ( v37 )
        {
          v37 = 0;
          lambda_b01554841bef37e78093e07eedf42099_::operator()((__int64)SecurityDescriptor);
        }
        goto LABEL_49;
      }
      if ( !v34[0] )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2C9,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)0x80070005LL);
        if ( v37 )
        {
          v37 = 0;
          lambda_b01554841bef37e78093e07eedf42099_::operator()((__int64)SecurityDescriptor);
        }
        std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
        std::wstring::_Tidy_deallocate_only((__int64)pwsz);
        wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
        return 2147942405LL;
      }
    }
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x100000uLL) )
    {
      v27 = (const WCHAR *)pwsz;
      if ( v44 >= 8 )
        v27 = pwsz[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v50, v27);
      v28 = (const WCHAR *)lpNewFileName;
      if ( v46 >= 8 )
        v28 = lpNewFileName[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v51, v28);
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1801D01A0, v29, v30, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v31 = (const WCHAR *)lpNewFileName;
    if ( v46 >= 8 )
      v31 = lpNewFileName[0];
    v32 = (const WCHAR *)pwsz;
    if ( v44 >= 8 )
      v32 = pwsz[0];
    if ( !MoveFileW(v32, v31) )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x2D9,
                    (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                    v33);
      if ( v37 )
      {
        v37 = 0;
        lambda_b01554841bef37e78093e07eedf42099_::operator()((__int64)SecurityDescriptor);
      }
      goto LABEL_49;
    }
    *a6 = 1;
    std::wstring::_Tidy_deallocate_only((__int64)lpNewFileName);
    std::wstring::_Tidy_deallocate_only((__int64)pwsz);
    wil::unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::~unique_any_t<wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>(&v35);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x2DF,
                           (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
                           v11);
  }
  return result;
}
