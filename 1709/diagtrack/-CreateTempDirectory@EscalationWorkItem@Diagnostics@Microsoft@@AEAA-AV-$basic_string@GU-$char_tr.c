/*
 * XREFs of ?CreateTempDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800E9138
 * Callers:
 *     ?ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800E994C (-ExecuteImpl@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEAJAEAV-$basic_string@GU-$char_trai.c)
 *     ?ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800EC210 (-ZipOutputDirectory@EscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBV-$basic_string@GU-$char_t.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180007F58 (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18000ABE4 (-GetUtcTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18002ADE8 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180030A24 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180031318 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18003AFF4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18003B024 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG@Z @ 0x1800655EC (-CreateSecurityDecriptorFromSddl@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_s.c)
 *     ?Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800B78E8 (-Throw_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1800E87B0 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800EB45C (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=4
_OWORD *__fastcall Microsoft::Diagnostics::EscalationWorkItem::CreateTempDirectory(__int64 a1, _OWORD *a2)
{
  char *UtcTemporaryPath; // rdi
  unsigned __int64 v5; // r8
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v7; // rdi
  __int64 v8; // rax
  unsigned __int64 v9; // r8
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  struct Microsoft::Diagnostics::WideStringStream *v11; // rax
  Microsoft::Diagnostics::WideStringStream *v12; // rax
  const WCHAR *v13; // rcx
  DWORD LastError; // eax
  unsigned int v15; // eax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-81h] BYREF
  PSECURITY_DESCRIPTOR SecurityDescriptor[4]; // [rsp+38h] [rbp-79h] BYREF
  __int128 v19; // [rsp+58h] [rbp-59h] BYREF
  __int64 v20; // [rsp+68h] [rbp-49h]
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+78h] [rbp-39h] BYREF
  _SECURITY_ATTRIBUTES v22; // [rsp+90h] [rbp-21h] BYREF
  __int128 v23; // [rsp+B0h] [rbp-1h] BYREF
  __m128i si128; // [rsp+C0h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  SecurityDescriptor[1] = (PSECURITY_DESCRIPTOR)-2LL;
  SecurityDescriptor[2] = a2;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)&v23);
  *(_QWORD *)&v22.nLength = 0x100000000LL;
  LOWORD(v22.lpSecurityDescriptor) = 32;
  *(_QWORD *)&v22.bInheritHandle = 0LL;
  v19 = *(_OWORD *)&v22.nLength;
  v20 = 0LL;
  UtcTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetUtcTemporaryPath((char *)&v22);
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v5 = *((_QWORD *)UtcTemporaryPath + 2);
  if ( *((_QWORD *)UtcTemporaryPath + 3) >= 8uLL )
    UtcTemporaryPath = *(char **)UtcTemporaryPath;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(
               (Microsoft::Diagnostics::WideStringStream *)&v23,
               (const unsigned __int16 *)UtcTemporaryPath,
               v5);
  v7 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L"DiagTrack_", 0xAuLL);
  v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8));
  v9 = *(_QWORD *)(v8 + 16);
  if ( *(_QWORD *)(v8 + 24) >= 8uLL )
    v8 = *(_QWORD *)v8;
  v10 = Microsoft::Diagnostics::WideStringStream::AppendString(v7, (const unsigned __int16 *)v8, v9);
  v11 = Microsoft::Diagnostics::WideStringStream::AppendString(v10, L"_", 1uLL);
  v12 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                      (__int64)v11,
                                                      (__int64)&v19);
  Microsoft::Diagnostics::WideStringStream::operator<<(v12);
  std::wstring::_Tidy_deallocate((__int64)&v22);
  *a2 = v23;
  a2[1] = si128;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v23) = 0;
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(a2);
  Microsoft::Diagnostics::Utils::Os::CreateSecurityDecriptorFromSddl(
    SecurityDescriptor,
    L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  v22.nLength = 24;
  v22.lpSecurityDescriptor = SecurityDescriptor[0];
  v22.bInheritHandle = 0;
  SecurityAttributes = v22;
  v13 = (const WCHAR *)a2;
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    v13 = *(const WCHAR **)a2;
  if ( !CreateDirectoryW(v13, &SecurityAttributes) )
  {
    LastError = GetLastError();
    if ( LastError == 183 )
    {
      v15 = wil::verify_hresult<long>(0x87C5102F);
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        484LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)v15);
      __debugbreak();
    }
    if ( LastError )
      wil::details::in1diag3::Throw_Win32(
        retaddr,
        (void *)0x1E8,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
        (const char *)LastError);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>(SecurityDescriptor);
  std::wstring::_Tidy_deallocate((__int64)&v23);
  return a2;
}
