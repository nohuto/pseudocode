/*
 * XREFs of ?GetUnexpandedSettingsFilePath@CSettingsEndpoint@Diagnostics@Microsoft@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180007FFC
 * Callers:
 *     ?PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@AEB_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_NPEAXAEAV?$shared_ptr@VCHttpRequest@@@6@@Z @ 0x18002EE14 (-PerformNamespaceDownload@CSettingsManager@Diagnostics@Microsoft@@QEAAJAEAVCSettingsEndpoint@23@.c)
 *     ?OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F9FE4 (-OnDownloadLatestSettingsEvent@CUtcApiManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 * Callees:
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180034608 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003474C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::CSettingsEndpoint::GetUnexpandedSettingsFilePath(__int64 a1, __int64 a2)
{
  wchar_t *v4; // rdx
  const unsigned __int16 *v5; // rdi
  const unsigned __int16 *v6; // rdx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v8; // rax
  const unsigned __int16 *v9; // rdx
  Microsoft::Diagnostics::CWideStringStream *v10; // rax
  Microsoft::Diagnostics::CWideStringStream *v11; // rax
  const unsigned __int16 *v12; // rdx
  Microsoft::Diagnostics::CWideStringStream *v13; // rax
  unsigned __int64 v14; // r8
  unsigned __int16 *v16[4]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v17[48]; // [rsp+50h] [rbp-58h] BYREF

  v4 = L"%DiagtrackStorageRoot%\\DownloadedScenarios";
  if ( *(_DWORD *)(a1 + 64) )
    v4 = L"%DiagtrackStorageRoot%\\DownloadedSettings";
  std::wstring::wstring(v16, v4);
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v17);
  v5 = L".xml";
  if ( *(_DWORD *)(a1 + 64) )
    v5 = L".json";
  v6 = (const unsigned __int16 *)v16;
  if ( v16[3] >= (unsigned __int16 *)8 )
    v6 = v16[0];
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v17,
               v6,
               (unsigned __int64)v16[2]);
  v8 = Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"\\", 1uLL);
  if ( *(_QWORD *)(a1 + 24) < 8uLL )
    v9 = (const unsigned __int16 *)a1;
  else
    v9 = *(const unsigned __int16 **)a1;
  v10 = Microsoft::Diagnostics::CWideStringStream::AppendString(v8, v9, *(_QWORD *)(a1 + 16));
  v11 = Microsoft::Diagnostics::CWideStringStream::AppendString(v10, L".", 1uLL);
  v12 = (const unsigned __int16 *)(a1 + 32);
  if ( *(_QWORD *)(a1 + 56) >= 8uLL )
    v12 = *(const unsigned __int16 **)v12;
  v13 = Microsoft::Diagnostics::CWideStringStream::AppendString(v11, v12, *(_QWORD *)(a1 + 48));
  v14 = -1LL;
  do
    ++v14;
  while ( v5[v14] );
  Microsoft::Diagnostics::CWideStringStream::AppendString(v13, v5, v14);
  std::wstring::wstring(a2, v17);
  std::wstring::_Tidy_deallocate_only(v17);
  std::wstring::_Tidy_deallocate_only(v16);
  return a2;
}
