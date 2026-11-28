/*
 * XREFs of ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007E494
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@$$CBVIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180130D78 (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@$$CBVIS.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ?ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18007C0CC (-ExpandAndCreateDirectory@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBG_NAEBV-$basic_string@GU.c)
 *     ?GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18007E8F4 (-GetWindowsTemporaryPath@FileSystem@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_tr.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800CFCA8 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@@Z @ 0x18012FE40 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180132634 (-PrependLongPathUnicodePrefix@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::CEscalationWorkItem *this)
{
  __int64 WindowsTemporaryPath; // rax
  unsigned __int64 v2; // r8
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  const WCHAR *v4; // rcx
  DWORD LastError; // eax
  WCHAR *v6; // rcx
  WCHAR Buffer[16]; // [rsp+28h] [rbp-41h] BYREF
  const void *Src[4]; // [rsp+48h] [rbp-21h] BYREF
  LPCWSTR lpPathName[4]; // [rsp+68h] [rbp-1h] BYREF
  _QWORD v10[6]; // [rsp+88h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v10);
  WindowsTemporaryPath = Microsoft::Diagnostics::Utils::FileSystem::GetWindowsTemporaryPath(Buffer);
  v2 = *(_QWORD *)(WindowsTemporaryPath + 16);
  if ( *(_QWORD *)(WindowsTemporaryPath + 24) >= 8uLL )
    WindowsTemporaryPath = *(_QWORD *)WindowsTemporaryPath;
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v10,
               (unsigned __int16 *)WindowsTemporaryPath,
               v2);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"DiagOutputDir", 0xDuLL);
  std::wstring::_Tidy_deallocate_only((__int64)Buffer);
  std::wstring::wstring(lpPathName, v10);
  Microsoft::Diagnostics::Utils::String::PrependLongPathUnicodePrefix(lpPathName);
  v4 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v4 = lpPathName[0];
  if ( !CreateDirectoryW(v4, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( LastError )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          (void *)0x1DA,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError,
          0xFFFFFFFE);
    }
  }
  std::wstring::wstring(Src, L"%DiagtrackStorageRoot%\\Temp");
  std::wstring::wstring((const void **)Buffer, L"DiagOutputDir");
  Microsoft::Diagnostics::Utils::String::AppendPath(Src, Buffer);
  std::wstring::_Tidy_deallocate_only((__int64)Buffer);
  std::wstring::wstring((const void **)Buffer, L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  v6 = (WCHAR *)Src;
  if ( Src[3] >= (const void *)8 )
    v6 = (WCHAR *)Src[0];
  Microsoft::Diagnostics::Utils::FileSystem::ExpandAndCreateDirectory(v6, 0, Buffer);
  std::wstring::_Tidy_deallocate_only((__int64)Buffer);
  std::wstring::_Tidy_deallocate_only((__int64)Src);
  std::wstring::_Tidy_deallocate_only((__int64)lpPathName);
  std::wstring::_Tidy_deallocate_only((__int64)v10);
}
