/*
 * XREFs of ?CreateTempDirectory@CEscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180130518
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800344DC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_N@Z @ 0x180038CB0 (-StringFromGUID@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x180059DFC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007D8F8 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800C8788 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x1800CC308 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x1800D2B14 (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800D2B50 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010BE1C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180132634 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=5
_QWORD *__fastcall Microsoft::Diagnostics::CEscalationWorkItem::CreateTempDirectory(__int64 a1, _QWORD *a2)
{
  unsigned __int16 *v4; // rbx
  const void **UtcTemporaryPath; // rsi
  unsigned __int64 v6; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  unsigned __int64 v9; // r8
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v11; // rax
  Microsoft::Diagnostics::CWideStringStream *v12; // rax
  const WCHAR *v13; // rcx
  DWORD LastError; // eax
  unsigned int v15; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-91h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[4]; // [rsp+38h] [rbp-89h] BYREF
  __int128 v19; // [rsp+58h] [rbp-69h] BYREF
  __int64 v20; // [rsp+68h] [rbp-59h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+78h] [rbp-49h] BYREF
  _SECURITY_ATTRIBUTES Src; // [rsp+90h] [rbp-31h] BYREF
  _QWORD v23[6]; // [rsp+B0h] [rbp-11h] BYREF
  _QWORD v24[4]; // [rsp+E0h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+120h] [rbp+5Fh]

  SecurityDescriptor[1] = (PSECURITY_DESCRIPTOR)-2LL;
  SecurityDescriptor[2] = a2;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v23);
  *(_QWORD *)&Src.nLength = 0x100000000LL;
  LOWORD(Src.lpSecurityDescriptor) = 32;
  *(_QWORD *)&Src.bInheritHandle = 0LL;
  v19 = *(_OWORD *)&Src.nLength;
  v20 = 0LL;
  v4 = (unsigned __int16 *)Microsoft::Diagnostics::Utils::String::StringFromGUID(v24, a1 + 8, 1);
  UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((const void **)&Src);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = (unsigned __int64)UtcTemporaryPath[2];
  if ( (unsigned __int64)UtcTemporaryPath[3] >= 8 )
    UtcTemporaryPath = (const void **)*UtcTemporaryPath;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v23,
               (unsigned __int16 *)UtcTemporaryPath,
               v6);
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"DiagTrack_", 0xAuLL);
  v9 = *((_QWORD *)v4 + 2);
  if ( *((_QWORD *)v4 + 3) >= 8uLL )
    v4 = *(unsigned __int16 **)v4;
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v8, v4, v9);
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(v10, L"_", 1uLL);
  v12 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(
                                                       (__int64)v11,
                                                       (__int64)&v19);
  Microsoft::Diagnostics::CWideStringStream::operator<<(v12);
  std::wstring::_Tidy_deallocate_only((__int64)&Src);
  std::wstring::_Tidy_deallocate_only((__int64)v24);
  std::wstring::wstring(a2, v23);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(a2);
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(
    SecurityDescriptor,
    L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  Src.nLength = 24;
  Src.lpSecurityDescriptor = SecurityDescriptor[0];
  Src.bInheritHandle = 0;
  SecurityAttributes = Src;
  if ( a2[3] < 8uLL )
    v13 = (const WCHAR *)a2;
  else
    v13 = (const WCHAR *)*a2;
  if ( !CreateDirectoryW(v13, &SecurityAttributes) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      v15 = wil::verify_hresult<long>(0x87C5102F);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        445LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)v15);
      __debugbreak();
    }
    if ( LastError )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1C1,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)LastError);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(SecurityDescriptor);
  std::wstring::_Tidy_deallocate_only((__int64)v23);
  return a2;
}
