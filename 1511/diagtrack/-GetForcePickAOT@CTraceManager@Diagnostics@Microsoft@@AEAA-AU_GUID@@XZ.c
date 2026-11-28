/*
 * XREFs of ?GetForcePickAOT@CTraceManager@Diagnostics@Microsoft@@AEAA?AU_GUID@@XZ @ 0x18000A5D8
 * Callers:
 *     ?IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180009044 (-IsForcePickAotRunning@CTraceManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180009F3C (-RestartSavedTraces@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z @ 0x18000A198 (-StartAOT@CTraceManager@Diagnostics@Microsoft@@QEAAJAEA_N@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV45@@Z @ 0x18001F44C (-IsTestHookEnabled@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180022674 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
struct _GUID *__fastcall Microsoft::Diagnostics::CTraceManager::GetForcePickAOT(
        Microsoft::Diagnostics::CTraceManager *this,
        struct _GUID *__return_ptr retstr)
{
  char IsTestHookEnabled; // bl
  __int64 v4; // rdx
  __int64 v5; // rdx
  const OLECHAR *v6; // rcx
  HRESULT v7; // eax
  LPCOLESTR lpsz[3]; // [rsp+28h] [rbp-50h] BYREF
  unsigned __int64 v10; // [rsp+40h] [rbp-38h]
  _BYTE v11[32]; // [rsp+48h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  *retstr = GUID_NULL;
  v10 = 7LL;
  lpsz[2] = 0LL;
  LOWORD(lpsz[0]) = 0;
  std::wstring::wstring(v11, L"ForcePickAOT");
  IsTestHookEnabled = Microsoft::Diagnostics::Utils::IsTestHookEnabled(v11, lpsz);
  LOBYTE(v4) = 1;
  std::wstring::_Tidy(v11, v4, 0LL);
  if ( IsTestHookEnabled )
  {
    v6 = (const OLECHAR *)lpsz;
    if ( v10 >= 8 )
      v6 = lpsz[0];
    v7 = CLSIDFromString(v6, retstr);
    if ( v7 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x4E6,
        (unsigned int)"base\\diagnosis\\diagtrack\\tracing\\tracemanager.cpp",
        (const char *)(unsigned int)v7,
        -2);
  }
  LOBYTE(v5) = 1;
  std::wstring::_Tidy(lpsz, v5, 0LL);
  return retstr;
}
