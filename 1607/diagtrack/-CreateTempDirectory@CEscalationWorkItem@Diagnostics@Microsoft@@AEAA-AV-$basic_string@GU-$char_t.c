/*
 * XREFs of ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800DC274
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?StringFromGUID@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180019F64 (-StringFromGUID@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ??1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020550 (--1CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x18002DB48 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180044628 (-CreateSecurityDecriptorFromSddl@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_stor.c)
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@_K@Z @ 0x18004554C (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x180052A40 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18007B65C (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007B698 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ @ 0x180084998 (-GetFileTimeAsULL@Utils@Diagnostics@Microsoft@@SA_KXZ.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x180085720 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800A9614 (-GetUtcTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE20C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::CEscalationWorkItem::CreateTempDirectory(__int64 a1, _QWORD *a2)
{
  __int64 *v4; // rax
  __int64 v5; // rdx
  _QWORD *v6; // rax
  __int64 v7; // rdx
  const WCHAR *v8; // rcx
  DWORD LastError; // eax
  unsigned int v10; // eax
  void *v12[3]; // [rsp+28h] [rbp-58h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+40h] [rbp-40h] BYREF
  _SECURITY_ATTRIBUTES v14; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  v12[1] = (void *)-2LL;
  v12[2] = a2;
  Microsoft::Diagnostics::Utils::GetUtcTemporaryPath((char *)a2);
  std::wstring::append((__int64)a2, L"DiagTrack_");
  v4 = Microsoft::Diagnostics::Utils::StringFromGUID((__int64 *)&v14, a1 + 8, 1);
  std::wstring::append(a2, v4);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)&v14, v5);
  std::wstring::append((__int64)a2, L"_");
  Microsoft::Diagnostics::Utils::GetFileTimeAsULL();
  v6 = std::to_wstring(&v14);
  std::wstring::append(a2, v6);
  Microsoft::Diagnostics::CWideStringStream::~CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)&v14, v7);
  Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix(a2);
  Microsoft::Diagnostics::Utils::CreateSecurityDecriptorFromSddl(
    v12,
    (const WCHAR *)L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  v14.nLength = 24;
  v14.lpSecurityDescriptor = v12[0];
  v14.bInheritHandle = 0;
  SecurityAttributes = v14;
  if ( a2[3] < 8uLL )
    v8 = (const WCHAR *)a2;
  else
    v8 = (const WCHAR *)*a2;
  if ( !CreateDirectoryW(v8, &SecurityAttributes) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      v10 = wil::verify_hresult<long>(0x87C5102F);
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        468LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)v10);
      __debugbreak();
    }
    if ( LastError )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        472LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)LastError);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(v12);
  return a2;
}
