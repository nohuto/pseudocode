/*
 * XREFs of _lambda_c74dfbdf79ef3b13b38afab956495991_::operator() @ 0x180001B04
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_c74dfbdf79ef3b13b38afab956495991__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x1800019C0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_c74dfbdf79ef3b13b38afab956495991__0__ea_1800019C0.c)
 * Callees:
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180001ED0 (-to_wstring@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@1@H@Z.c)
 *     Template_t @ 0x180001F80 (Template_t.c)
 *     _TlgKeywordOn @ 0x180003678 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C17C (-FreeNetworkAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18000C6D8 (-InternetAvailable@CSystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180017A88 (-UpdateConnectivityStatus@CConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 *     ?LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18001E478 (-LogTimerEvent@CBlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ @ 0x180022E60 (-NotifyInternetPresentUpdate@CAsimovUploader@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180038C70 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180038C70.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_c74dfbdf79ef3b13b38afab956495991_::operator()(
        Microsoft::Diagnostics::CSystemStateManager **a1,
        _DWORD *a2)
{
  bool v4; // bl
  __int64 v5; // rax
  __int64 v6; // rax
  const GUID *v7; // r9
  bool v8; // al
  bool v9; // r8
  Microsoft::Diagnostics::CConnectivityHeartBeat *v10; // r9
  const struct _TlgProvider_t *v11; // rcx
  const GUID *v12; // r8
  int v13; // [rsp+30h] [rbp-98h] BYREF
  __int64 v14; // [rsp+38h] [rbp-90h]
  _BYTE v15[32]; // [rsp+40h] [rbp-88h] BYREF
  _BYTE v16[32]; // [rsp+60h] [rbp-68h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-48h] BYREF
  int *v18; // [rsp+A0h] [rbp-28h]
  __int64 v19; // [rsp+A8h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v14 = -2LL;
  try
  {
    v4 = (*a2 & 2) != 0;
    *((_BYTE *)*a1 + 187) = v4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 4) != 0 )
      Template_t(a1, &Service_InternetAvailable, v4);
    v5 = std::to_wstring(v16, v4);
    v6 = std::operator+<unsigned short>(v15, L"SSM NetAvail: ", v5);
    Microsoft::Diagnostics::CBlackBox::LogTimerEvent(&qword_18024C300, v6);
    std::wstring::_Tidy_deallocate_only(v15);
    std::wstring::_Tidy_deallocate_only(v16);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C538 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CSystemStateManager::FreeNetworkAvailable(*a1);
      v8 = Microsoft::Diagnostics::CSystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::CConnectivityHeartBeat::UpdateConnectivityStatus(v10, v8, v9);
    }
    if ( *((_BYTE *)*a1 + 187)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C528, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18024C578 + 1, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::CAsimovUploader::NotifyInternetPresentUpdate(xmmword_18024C528);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x10000uLL) )
    {
      v13 = (*a2 >> 1) & 1;
      v18 = &v13;
      v19 = 4LL;
      TlgWrite(v11, &unk_1801C9EA2, v12, v7, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1BA,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v7);
  }
}
