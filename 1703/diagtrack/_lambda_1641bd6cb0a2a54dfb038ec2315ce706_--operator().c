/*
 * XREFs of _lambda_1641bd6cb0a2a54dfb038ec2315ce706_::operator() @ 0x180001C48
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_1641bd6cb0a2a54dfb038ec2315ce706__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180001960 (wistd--_Func_impl_wistd--_Callable_obj__lambda_1641bd6cb0a2a54dfb038ec2315ce706__0__ea_180001960.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180001ED0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     Template_t @ 0x180001F80 (Template_t.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6D8 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000CA08 (-RecalculateNextWakeup@CSystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180017A88 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478 (-LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z @ 0x18005CCA4 (-GetDwordAsBool@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEA_N@Z.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_1641bd6cb0a2a54dfb038ec2315ce706_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        _DWORD *a2)
{
  int DwordAsBool; // eax
  Microsoft::Diagnostics::CSystemStateManager *v5; // rcx
  bool v6; // bl
  __int64 v7; // rax
  __int64 v8; // rax
  bool v9; // al
  bool v10; // r8
  Microsoft::Diagnostics::CConnectivityHeartBeat *v11; // r9
  const GUID *v12; // r9
  const struct _TlgProvider_t *v13; // rcx
  const GUID *v14; // r8
  bool v15; // [rsp+30h] [rbp-98h] BYREF
  int v16; // [rsp+34h] [rbp-94h] BYREF
  __int64 v17; // [rsp+38h] [rbp-90h]
  _BYTE v18[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v19[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-48h] BYREF
  int *v21; // [rsp+A0h] [rbp-28h]
  __int64 v22; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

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
    if ( DwordAsBool >= 0 )
    {
      *((_BYTE *)v5 + 186) = v15;
    }
    else
    {
      v6 = (*a2 & 2) != 0;
      *((_BYTE *)v5 + 186) = v6;
      if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
        Template_t(v5, "8", v6);
      v7 = std::to_wstring(v19, v6);
      v8 = std::operator+<unsigned short>(v18, L"SSM FreeNetAvail: ", v7);
      Microsoft::Diagnostics::CBlackBox::LogTimerEvent(&qword_18024C300, v8);
      std::wstring::_Tidy_deallocate_only(v18);
      std::wstring::_Tidy_deallocate_only(v19);
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C538 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*a1);
      v9 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(v11, v9, v10);
    }
    Microsoft::Diagnostics::CSystemStateManager::RecalculateNextWakeup(*a1);
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v16 = (*a2 >> 1) & 1;
      v21 = &v16;
      v22 = 4LL;
      TlgWrite(v13, &unk_1801C9E4F, v14, v12, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1DA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v12);
  }
}
