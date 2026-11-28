/*
 * XREFs of ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCThrottleMonitor@12@@Z @ 0x18002A444
 * Callers:
 *     ??$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGPEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEBQEBG$$QEAPEAVCThrottleMonitor@34@@Z @ 0x18004F738 (--$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGPEAVCThrottleMonito.c)
 *     ??$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBG$$T@std@@YA?AV?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEBQEBG$$QEA$$T@Z @ 0x1800B040C (--$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBG$$T@std@@YA-AV-$uni.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x180006658 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x180025CF8 (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18002E1AC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0CTdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_TlgProvider_t@@@Z @ 0x18004214C (--0CTdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_TlgProvider_t@@@Z.c)
 *     ??0?$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@7@@std@@QEAA@XZ @ 0x180049AB0 (--0-$unordered_map@U_GUID@@KUHashGuid@Utils@Diagnostics@Microsoft@@U-$equal_to@U_GUID@@@std@@V-$.c)
 *     ??1?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18004F804 (--1-$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VCEventRateMonitor@D.c)
 *     ??$make_unique@VCEventRateMonitor@Diagnostics@Microsoft@@AEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVCThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x18004FAC0 (--$make_unique@VCEventRateMonitor@Diagnostics@Microsoft@@AEAVCThrottleMonitor@23@@std@@YA-AV-$un.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18005283C (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??_GCEventRateMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x1800FD41C (--_GCEventRateMonitor@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 */

// Hidden C++ exception states: #wind=18
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::CETWConsumer(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *v7; // rsi
  const struct _TlgProvider_t *v8; // rdx
  Microsoft::Diagnostics::CEventRateMonitor **v9; // rbx
  int v10; // eax
  const char *v11; // r9
  const char *v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rdx
  Microsoft::Diagnostics::CEventRateMonitor **v15; // rax
  unsigned int v16; // edx
  Microsoft::Diagnostics::CEventRateMonitor *v17; // rcx
  Microsoft::Diagnostics::CEventRateMonitor *v18; // rax
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-68h] BYREF
  _BYTE v21[8]; // [rsp+38h] [rbp-60h] BYREF
  __int64 v22; // [rsp+40h] [rbp-58h]
  __int64 v23; // [rsp+48h] [rbp-50h]
  __int64 v24; // [rsp+50h] [rbp-48h]
  GUID ProviderId; // [rsp+58h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v22 = -2LL;
  v23 = a1;
  v24 = a3;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CETWConsumer::`vftable';
  *(_QWORD *)(a1 + 8) = a2;
  v7 = (_QWORD *)(a1 + 16);
  std::wstring::wstring(a1 + 16, a3);
  *(_QWORD *)(a1 + 56) = -1LL;
  *(_QWORD *)(a1 + 64) = -1LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_BYTE *)(a1 + 113) = 1;
  Microsoft::Diagnostics::CTdhFacade::CTdhFacade((Microsoft::Diagnostics::CTdhFacade *)(a1 + 120), v8);
  UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)(a1 + 288));
  UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)(a1 + 488));
  *(_QWORD *)(a1 + 688) = a4;
  v9 = (Microsoft::Diagnostics::CEventRateMonitor **)(a1 + 696);
  *(_QWORD *)(a1 + 696) = 0LL;
  *(_QWORD *)(a1 + 728) = 7LL;
  *(_QWORD *)(a1 + 720) = 0LL;
  *(_WORD *)(a1 + 704) = 0;
  *(_QWORD *)(a1 + 760) = 7LL;
  *(_QWORD *)(a1 + 752) = 0LL;
  *(_WORD *)(a1 + 736) = 0;
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 768));
  std::unordered_map<_GUID,unsigned long,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned long>>>::unordered_map<_GUID,unsigned long,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned long>>>(a1 + 856);
  std::unordered_map<_GUID,unsigned long,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned long>>>::unordered_map<_GUID,unsigned long,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,unsigned long>>>(a1 + 928);
  std::recursive_mutex::recursive_mutex((std::recursive_mutex *)(a1 + 992));
  if ( v7[3] >= 8uLL )
    v7 = (_QWORD *)*v7;
  v10 = _o__wcsicmp(v7);
  *(_BYTE *)(a1 + 48) = v10 == 0;
  *(_BYTE *)(a1 + 112) = v10 != 0;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (wil::details **)(a1 + 72),
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v11);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (wil::details **)(a1 + 80),
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x14BD,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v12);
    __debugbreak();
  }
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v13 = *(_QWORD *)&SystemTimeAsFileTime + 18000000000LL;
  *(_QWORD *)(a1 + 848) = *(_QWORD *)&SystemTimeAsFileTime + 18000000000LL;
  *(_QWORD *)(a1 + 920) = v13;
  v14 = *(_QWORD *)(a1 + 688);
  if ( v14 )
  {
    v15 = (Microsoft::Diagnostics::CEventRateMonitor **)std::make_unique<Microsoft::Diagnostics::CEventRateMonitor,Microsoft::Diagnostics::CThrottleMonitor &>(v21);
    if ( v9 != v15 )
    {
      v17 = *v15;
      *v15 = 0LL;
      v18 = *v9;
      *v9 = v17;
      if ( v18 )
        Microsoft::Diagnostics::CEventRateMonitor::`scalar deleting destructor'(v18, v16);
    }
    std::unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>::~unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>(v21);
  }
  if ( !*(_BYTE *)(a1 + 48) )
  {
    ProviderId = (GUID)*((_OWORD *)off_1801CD8D8 - 1);
    qword_1801CD8F8 = 0LL;
    qword_1801CD900 = 0LL;
    if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_1801CD8D0, &RegHandle) )
      EventSetInformation(RegHandle, 2LL, off_1801CD8D8, *(unsigned __int16 *)off_1801CD8D8);
  }
  LOBYTE(v14) = 1;
  std::wstring::_Tidy(a3, v14, 0LL);
  return a1;
}
