/*
 * XREFs of _lambda_b821056e67fe36874c4f8b326c04d905_::operator() @ 0x180075678
 * Callers:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_b821056e67fe36874c4f8b326c04d905__0__wistd::details::function_allocator_wistd::_Func_class_void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__SEB_EVENT_HEADER_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Do_call @ 0x180078770 (wistd--_Func_impl_wistd--_Callable_obj__lambda_b821056e67fe36874c4f8b326c04d905__0__ea_180078770.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgKeywordOn @ 0x180034AA4 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ??$?0PEBGX@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG0AEBV?$allocator@G@1@@Z @ 0x180044B04 (--$-0PEBGX@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG0AEBV-$allocato.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEBG$$QEAV10@@Z @ 0x180044DB0 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180044DB0.c)
 *     ??$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z @ 0x180073E2C (--$_UIntegral_to_buff@GI@std@@YAPEAGPEAGI@Z.c)
 *     ?FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180077260 (-FreeNetworkAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800779A8 (-InternetAvailable@SystemStateManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ @ 0x180077AF8 (-NotifyInternetPresentUpdate@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     McTemplateU0t @ 0x180078D74 (McTemplateU0t.c)
 *     ?LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180094E30 (-LogTimerEvent@BlackBox@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z @ 0x180170588 (-UpdateConnectivityStatus@ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAAX_N0@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall lambda_b821056e67fe36874c4f8b326c04d905_::operator()(
        Microsoft::Diagnostics::SystemStateManager **a1,
        _DWORD *a2)
{
  bool v4; // bl
  _WORD *v5; // rax
  __int64 v6; // rax
  Microsoft::Diagnostics::AsimovUploadQueue *v7; // rcx
  const GUID *v8; // r9
  Microsoft::Diagnostics::ConnectivityHeartBeat *v9; // rbx
  bool v10; // al
  bool v11; // r8
  const struct _TlgProvider_t *v12; // rcx
  const GUID *v13; // r8
  int v14; // [rsp+30h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+38h] [rbp-C0h]
  _BYTE v16[32]; // [rsp+40h] [rbp-B8h] BYREF
  _BYTE v17[32]; // [rsp+60h] [rbp-98h] BYREF
  _BYTE pData[32]; // [rsp+80h] [rbp-78h] BYREF
  int *v19; // [rsp+A0h] [rbp-58h]
  __int64 v20; // [rsp+A8h] [rbp-50h]
  _WORD v21[3]; // [rsp+DAh] [rbp-1Eh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v15 = -2LL;
  try
  {
    v4 = (*a2 & 2) != 0;
    *((_BYTE *)*a1 + 139) = v4;
    if ( (Microsoft_Windows_UniversalTelemetryClientEnableBits & 8) != 0 )
      McTemplateU0t(a1, &Service_InternetAvailable, v4);
    v5 = std::_UIntegral_to_buff<unsigned short,unsigned int>(v21, v4);
    std::wstring::wstring((__int64)v16, v5, v21);
    v6 = std::operator+<unsigned short>((__int64)v17, (__int64)L"SSM NetAvail: ", v16);
    Microsoft::Diagnostics::BlackBox::LogTimerEvent(&xmmword_18026E8A8, v6);
    std::wstring::_Tidy_deallocate((__int64)v17);
    std::wstring::_Tidy_deallocate((__int64)v16);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB08 + 1, 0LL, 0LL) )
    {
      v9 = *(&xmmword_18026EB08 + 1);
      Microsoft::Diagnostics::SystemStateManager::FreeNetworkAvailable(*a1);
      v10 = Microsoft::Diagnostics::SystemStateManager::InternetAvailable(*a1);
      Microsoft::Diagnostics::ConnectivityHeartBeat::UpdateConnectivityStatus(v9, v10, v11);
    }
    if ( *((_BYTE *)*a1 + 139)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EAF8, 0LL, 0LL)
      && _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_18026EB58, 0LL, 0LL) )
    {
      Microsoft::Diagnostics::AsimovUploadQueue::NotifyInternetPresentUpdate(v7);
    }
    if ( hProvider > 4u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x400uLL) )
    {
      v14 = (*a2 >> 1) & 1;
      v19 = &v14;
      v20 = 4LL;
      TlgWrite(v12, &unk_1801DFFC5, v13, v8, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x1AD,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)v8);
  }
}
