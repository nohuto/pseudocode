/*
 * XREFs of _lambda_340d3e89bcaed4a48a40027253d5d88c_::operator() @ 0x1800752B8
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_340d3e89bcaed4a48a40027253d5d88c__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180078750 (wistd--_Func_impl_wistd--_Callable_obj__lambda_340d3e89bcaed4a48a40027253d5d88c__0__wistd--detai.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180044DB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044DB0.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077E58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0t @ 0x180078D74 (McTemplateU0t.c)
 *     ?LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094E30 (-LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_340d3e89bcaed4a48a40027253d5d88c_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  bool v4; // bl
  Microsoft::Diagnostics::SystemStateManager *v5; // rcx
  _WORD *v6; // rax
  __int64 v7; // rax
  const GUID *v8; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  int v11; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C0h]
  _BYTE v13[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-78h] BYREF
  int *v16; // [rsp+A0h] [rbp-58h]
  int v17; // [rsp+A8h] [rbp-50h]
  int v18; // [rsp+ACh] [rbp-4Ch]
  _WORD v19[3]; // [rsp+DAh] [rbp-1Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v12 = -2LL;
  try
  {
    v4 = (*a2 & 2) != 0;
    v5 = *a1;
    *((_BYTE *)v5 + 137) = v4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
      McTemplateU0t(v5, &Service_OnBatterySaver, v4);
    v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v19, v4);
    std::wstring::wstring((__int64)v13, v6, v19);
    v7 = std::operator+<unsigned short>((__int64)v14, (__int64)L"SSM OnBatterySaver: ", v13);
    Microsoft::Diagnostics::BlackBox::LogTimerEvent(&xmmword_18026E8A8, v7);
    std::wstring::_Tidy_deallocate((__int64)v14);
    std::wstring::_Tidy_deallocate((__int64)v13);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v11 = (*a2 >> 1) & 1;
      v16 = &v11;
      v17 = 4;
      v18 = 0;
      TlgWrite(v9, &unk_1801E0015, v10, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x18B,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v8);
  }
}
