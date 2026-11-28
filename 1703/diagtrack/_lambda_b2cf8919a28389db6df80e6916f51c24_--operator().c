/*
 * XREFs of _lambda_b2cf8919a28389db6df80e6916f51c24_::operator() @ 0x180001A20
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_b2cf8919a28389db6df80e6916f51c24__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800019F0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_b2cf8919a28389db6df80e6916f51c24__0__ea_1800019F0.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180001ED0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     Template_t @ 0x180001F80 (Template_t.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478 (-LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_b2cf8919a28389db6df80e6916f51c24_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        _DWORD *a2)
{
  bool v4; // bl
  Microsoft::Diagnostics::CSystemStateManager *v5; // rcx
  __int64 v6; // rax
  __int64 v7; // rax
  const GUID *v8; // r9
  const struct _TlgProvider_t *v9; // rcx
  const GUID *v10; // r8
  int v11; // [rsp+30h] [rbp-98h] BYREF
  __int64 v12; // [rsp+38h] [rbp-90h]
  _BYTE v13[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v14[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-48h] BYREF
  int *v16; // [rsp+A0h] [rbp-28h]
  int v17; // [rsp+A8h] [rbp-20h]
  int v18; // [rsp+ACh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v12 = -2LL;
  try
  {
    v4 = (*a2 & 2) != 0;
    v5 = *a1;
    *((_BYTE *)v5 + 185) = v4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
      Template_t(v5, "=", v4);
    v6 = std::to_wstring(v14, v4);
    v7 = std::operator+<unsigned short>(v13, L"SSM OnBatterySaver: ", v6);
    Microsoft::Diagnostics::CBlackBox::LogTimerEvent(&qword_18024C300, v7);
    std::wstring::_Tidy_deallocate_only(v13);
    std::wstring::_Tidy_deallocate_only(v14);
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(*a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v11 = (*a2 >> 1) & 1;
      v16 = &v11;
      v17 = 4;
      v18 = 0;
      TlgWrite(v9, &unk_1801C9EF2, v10, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x198,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v8);
  }
}
