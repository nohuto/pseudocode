/*
 * XREFs of _lambda_ac1eaa2b7a051d13eb24295bb5983013_::operator() @ 0x180075460
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_ac1eaa2b7a051d13eb24295bb5983013__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180078760 (wistd--_Func_impl_wistd--_Callable_obj__lambda_ac1eaa2b7a051d13eb24295bb5983013__0__ea_180078760.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180044DB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044DB0.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x180077534 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800779A8 (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077E58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0t @ 0x180078D74 (McTemplateU0t.c)
 *     ?LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094E30 (-LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180170588 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_ac1eaa2b7a051d13eb24295bb5983013_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  int DwordAsBool; // eax
  Microsoft::Diagnostics::SystemStateManager *v5; // rcx
  bool v6; // bl
  _WORD *v7; // rax
  __int64 v8; // rax
  Microsoft::Diagnostics::ConnectivityHeartBeat *v9; // rbx
  bool v10; // al
  bool v11; // r8
  const GUID *v12; // r9
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  bool v15; // [rsp+30h] [rbp-C8h] BYREF
  int v16; // [rsp+34h] [rbp-C4h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C0h]
  _BYTE v18[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-78h] BYREF
  int *v21; // [rsp+A0h] [rbp-58h]
  __int64 v22; // [rsp+A8h] [rbp-50h]
  _WORD v23[3]; // [rsp+DAh] [rbp-1Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v17 = -2LL;
  try
  {
    v15 = 0;
    DwordAsBool = Microsoft::Diagnostics::Utils::Registry::GetDwordAsBool(
                    HKEY_LOCAL_MACHINE,
                    L"%DiagtrackRegistryRoot%\\TestHooks",
                    L"FreeNetworkPresent",
                    &v15);
    v5 = *a1;
    if ( DwordAsBool < 0 )
    {
      v6 = (*a2 & 2) != 0;
      *((_BYTE *)v5 + 138) = v6;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
        McTemplateU0t(v5, "8", v6);
      v7 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v23, v6);
      std::wstring::wstring((__int64)v18, v7, v23);
      v8 = std::operator+<unsigned short>((__int64)v19, (__int64)L"SSM FreeNetAvail: ", v18);
      Microsoft::Diagnostics::BlackBox::LogTimerEvent(&xmmword_18026E8A8, v8);
      std::wstring::_Tidy_deallocate((__int64)v19);
      std::wstring::_Tidy_deallocate((__int64)v18);
    }
    else
    {
      *((_BYTE *)v5 + 138) = v15;
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB08 + 1, 0LL, 0LL) )
    {
      v9 = *(&xmmword_18026EB08 + 1);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
      v10 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v9, v10, v11);
    }
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(*a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v16 = (*a2 >> 1) & 1;
      v21 = &v16;
      v22 = 4LL;
      TlgWrite(v13, &unk_1801DFEF3, v14, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1CD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v12);
  }
}
