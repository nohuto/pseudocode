/*
 * XREFs of _lambda_f4d20c48a9c958e92667a526b6d432ce_::operator() @ 0x180076080
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f4d20c48a9c958e92667a526b6d432ce__0__wistd::details::function_allocator_wistd::_Func_class_void_enum_PO_BATTERY_LEVEL_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_enum_PO_BATTERY_LEVEL_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800787B0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f4d20c48a9c958e92667a526b6d432ce__0__ea_1800787B0.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180044DB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044DB0.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077E58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094E30 (-LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_f4d20c48a9c958e92667a526b6d432ce_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        int a2)
{
  const struct _TlgProvider_t *v3; // rcx
  const GUID *v4; // r8
  const GUID *v5; // r9
  _WORD *v6; // rax
  __int64 v7; // rax
  __int64 result; // rax
  const char *v9; // r9
  int v10; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v11; // [rsp+38h] [rbp-C0h]
  _BYTE v12[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v13[32]; // [rsp+60h] [rbp-98h] BYREF
  char pData[32]; // [rsp+80h] [rbp-78h] BYREF
  int *v15; // [rsp+A0h] [rbp-58h]
  int v16; // [rsp+A8h] [rbp-50h]
  int v17; // [rsp+ACh] [rbp-4Ch]
  _WORD v18[3]; // [rsp+DAh] [rbp-1Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v11 = -2LL;
  try
  {
    _InterlockedExchange((volatile __int32 *)*a1 + 36, a2);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v10 = a2;
      v15 = &v10;
      v16 = 4;
      v17 = 0;
      TlgWrite(v3, &unk_1801E00AB, v4, v5, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
    if ( a2 >= 0 )
    {
      v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v18, a2);
    }
    else
    {
      v6 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v18, -a2) - 1;
      *v6 = 45;
    }
    std::wstring::wstring((__int64)v12, v6, v18);
    v7 = std::operator+<unsigned short>((__int64)v13, (__int64)L"SSM BatteryLevel: ", v12);
    Microsoft::Diagnostics::BlackBox::LogTimerEvent(&xmmword_18026E8A8, v7);
    std::wstring::_Tidy_deallocate((__int64)v13);
    result = std::wstring::_Tidy_deallocate((__int64)v12);
  }
  catch ( ... )
  {
    return wil::details::in1diag3::Log_CaughtException(
             retaddr,
             (void *)0x146,
             (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
             v9);
  }
  return result;
}
