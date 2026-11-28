/*
 * XREFs of _lambda_6ff4a27b276ae3207714df3759bd33b8_::operator() @ 0x1800EC374
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_6ff4a27b276ae3207714df3759bd33b8__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_PO_BATTERY_LEVEL_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_PO_BATTERY_LEVEL_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800ED6D0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_6ff4a27b276ae3207714df3759bd33b8__0__ea_1800ED6D0.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180001ED0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478 (-LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_6ff4a27b276ae3207714df3759bd33b8_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        __int32 a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  void *v6; // rax
  void *v7; // rax
  const char *v8; // r9
  __int32 v9; // [rsp+30h] [rbp-98h] BYREF
  __int64 v10; // [rsp+38h] [rbp-90h]
  _BYTE v11[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v12[32]; // [rsp+60h] [rbp-68h] BYREF
  char pData[32]; // [rsp+80h] [rbp-48h] BYREF
  __int32 *v14; // [rsp+A0h] [rbp-28h]
  int v15; // [rsp+A8h] [rbp-20h]
  int v16; // [rsp+ACh] [rbp-1Ch]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v10 = -2LL;
  try
  {
    _InterlockedExchange((volatile __int32 *)*a1 + 48, a2);
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(*a1);
    if ( (unsigned int)hProvider > 4 && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v9 = a2;
      v14 = &v9;
      v15 = 4;
      v16 = 0;
      TlgWrite(v3, &unk_1801C9F3D, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    v6 = (void *)std::to_wstring((__int64)v12);
    v7 = (void *)std::operator+<unsigned short>((__int64)v11, (__int64)L"SSM BatteryLevel: ", v6);
    Microsoft::Diagnostics::CBlackBox::LogTimerEvent((__int64)&qword_18024C300, v7);
    std::wstring::_Tidy_deallocate_only((__int64)v11);
    std::wstring::_Tidy_deallocate_only((__int64)v12);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x153,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      v8);
  }
}
