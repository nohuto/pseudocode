/*
 * XREFs of ?GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x18001E854
 * Callers:
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x1800A3818 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800AD770 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ??6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800207CC (--6CWideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@AEBV-$basic_string@GU-$char_traits@G@std.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x1800208C0 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180020A78 (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::GetUnexpandedSettingsFilePath(__int64 a1, __int64 a2)
{
  const WCHAR *v4; // rdx
  const unsigned __int16 *v5; // rdi
  Microsoft::Diagnostics::CWideStringStream *v6; // rax
  struct Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  struct Microsoft::Diagnostics::CWideStringStream *v9; // rax
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  unsigned __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rdx
  _BYTE v15[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v16[48]; // [rsp+50h] [rbp-58h] BYREF

  v4 = L"%DiagtrackStorageRoot%\\DownloadedScenarios";
  if ( *(_DWORD *)(a1 + 64) )
    v4 = L"%DiagtrackStorageRoot%\\DownloadedSettings";
  std::wstring::wstring(v15, v4);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v16);
  v5 = L".xml";
  if ( *(_DWORD *)(a1 + 64) )
    v5 = L".json";
  v6 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v16, v15);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(v6, L"\\", 1uLL);
  v8 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(appended, a1);
  v9 = Microsoft::Diagnostics::CWideStringStream::AppendString(v8, L".", 1uLL);
  v10 = (Microsoft::Diagnostics::CWideStringStream *)Microsoft::Diagnostics::CWideStringStream::operator<<(v9, a1 + 32);
  v11 = -1LL;
  do
    ++v11;
  while ( v5[v11] );
  Microsoft::Diagnostics::CWideStringStream::AppendString(v10, v5, v11);
  std::wstring::wstring(a2, v16);
  LOBYTE(v12) = 1;
  std::wstring::_Tidy(v16, v12, 0LL);
  LOBYTE(v13) = 1;
  std::wstring::_Tidy(v15, v13, 0LL);
  return a2;
}
