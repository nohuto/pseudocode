/*
 * XREFs of ?ClearLocalTraceProfileDirectory@CTraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000BDB4
 * Callers:
 *     ?StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007074 (-StopAlternativeTraceIfExpired@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z @ 0x18000934C (-CancelAllUnexpectedTraces@CTraceManager@Diagnostics@Microsoft@@AEAAX_N0@Z.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D80CC (-CancelAllTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKK_N@Z @ 0x1800D8D44 (-StartAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_G.c)
 *     ?ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_GUID@@_KKKPEBG_N@Z @ 0x1800D9444 (-ToggleAlternativeTrace@CTraceManager@Diagnostics@Microsoft@@QEAAJPEAVCWideStringStream@23@AEBU_.c)
 * Callees:
 *     ?DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x18000BE3C (-DeleteAllFilesWithPattern@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_traits@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::CTraceManager::ClearLocalTraceProfileDirectory(
        Microsoft::Diagnostics::CTraceManager *this)
{
  __int64 v1; // rdx
  __int64 v2; // rdx
  _BYTE v3[32]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE Src[32]; // [rsp+48h] [rbp-30h] BYREF

  std::wstring::wstring(Src, L"*.etl");
  std::wstring::wstring(v3, (void *)L"%DiagtrackStorageRoot%\\LocalTraceStore\\");
  Microsoft::Diagnostics::Utils::DeleteAllFilesWithPattern(v3);
  LOBYTE(v1) = 1;
  std::wstring::_Tidy(v3, v1, 0LL);
  LOBYTE(v2) = 1;
  std::wstring::_Tidy(Src, v2, 0LL);
}
