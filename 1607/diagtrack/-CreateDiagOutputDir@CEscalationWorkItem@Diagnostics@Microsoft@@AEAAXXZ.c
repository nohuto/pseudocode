/*
 * XREFs of ?CreateDiagOutputDir@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800DC0C8
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x18008160C (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     ?ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180095D08 (-ExpandAndCreateDirectory@Utils@Diagnostics@Microsoft@@SAJPEBG_NV-$basic_string@GU-$char_traits@.c)
 *     ?GetWindowsTemporaryPath@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x1800965A8 (-GetWindowsTemporaryPath@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800DAC50 (-AppendPath@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$allocat.c)
 *     ?PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800DE20C (-PrependLongPathUnicodePrefix@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::CEscalationWorkItem::CreateDiagOutputDir(
        Microsoft::Diagnostics::CEscalationWorkItem *this)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  _QWORD *WindowsTemporaryPath; // rax
  __int64 *v5; // rax
  const WCHAR *v6; // rcx
  DWORD LastError; // eax
  char *v8; // rax
  char *v9; // rcx
  char Buffer[32]; // [rsp+30h] [rbp-49h] BYREF
  LPCWSTR pwsz[4]; // [rsp+50h] [rbp-29h] BYREF
  LPCWSTR lpPathName[4]; // [rsp+70h] [rbp-9h] BYREF
  __int64 v13[6]; // [rsp+90h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+5Fh]

  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v13);
  WindowsTemporaryPath = Microsoft::Diagnostics::Utils::GetWindowsTemporaryPath(Buffer, v1, v2, v3);
  v5 = Microsoft::Diagnostics::CWideStringStream::operator<<(v13, WindowsTemporaryPath);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v5,
    L"DiagOutputDir",
    0xDuLL);
  std::wstring::_Tidy(Buffer, 1, 0LL);
  std::wstring::wstring(lpPathName, v13);
  Microsoft::Diagnostics::Utils::PrependLongPathUnicodePrefix(lpPathName);
  v6 = (const WCHAR *)lpPathName;
  if ( lpPathName[3] >= (LPCWSTR)8 )
    v6 = lpPathName[0];
  if ( !CreateDirectoryW(v6, 0LL) )
  {
    LastError = GetLastError();
    if ( LastError != 183 )
    {
      if ( LastError )
        wil::details::in1diag3::_Log_Win32(
          retaddr,
          497LL,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\base\\escalationworkitem.cpp",
          (const char *)LastError);
    }
  }
  std::wstring::wstring((char *)pwsz, (char *)L"%DiagtrackStorageRoot%\\Temp");
  std::wstring::wstring(Buffer, (char *)L"DiagOutputDir");
  Microsoft::Diagnostics::Utils::AppendPath(pwsz, Buffer);
  std::wstring::_Tidy(Buffer, 1, 0LL);
  v8 = std::wstring::wstring(Buffer, (char *)L"O:BAD:P(A;OICI;GA;;;BA)(A;OICI;GA;;;SY)");
  v9 = (char *)pwsz;
  if ( pwsz[3] >= (LPCWSTR)8 )
    v9 = (char *)pwsz[0];
  Microsoft::Diagnostics::Utils::ExpandAndCreateDirectory(v9, 0, (WCHAR *)v8);
  std::wstring::_Tidy(pwsz, 1, 0LL);
  std::wstring::_Tidy(lpPathName, 1, 0LL);
  std::wstring::_Tidy(v13, 1, 0LL);
}
