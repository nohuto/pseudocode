/*
 * XREFs of ??0CETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVCHeartBeat@12@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@PEAVCThrottleMonitor@12@@Z @ 0x180045EC0
 * Callers:
 *     ??$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGAEBU_GUID@@PEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBU_GUID@@$$QEAPEAVCThrottleMonitor@34@@Z @ 0x1800770C4 (--$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGAEBU_GUID@@PEAVCThr.c)
 *     ??$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGAEBU_GUID@@$$T@std@@YA?AV?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBU_GUID@@$$QEA$$T@Z @ 0x180162A18 (--$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGAEBU_GUID@@$$T@std@.c)
 * Callees:
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001B360 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z @ 0x180035CF4 (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@PEBG1AEAK@Z.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x180046ED0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??0UtcJsonEtwReader@@QEAA@XZ @ 0x18004DCBC (--0UtcJsonEtwReader@@QEAA@XZ.c)
 *     ??0CTdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_TlgProvider_t@@@Z @ 0x180051C08 (--0CTdhFacade@Diagnostics@Microsoft@@QEAA@PEBU_TlgProvider_t@@@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x1800552FC (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@XZ @ 0x180056AD8 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@PEAXV-$shared_ptr@VCRegistryBasedMetadata@Diagn.c)
 *     std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___ @ 0x180069870 (std--vector_std--pair__GUID_unsigned_long__std--allocator_std--pair__GUID_unsigned_long_____--_R.c)
 *     ??4?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180077384 (--4-$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U-$default_delete@VCEventRateMonitor@D.c)
 *     ??$make_unique@VCEventRateMonitor@Diagnostics@Microsoft@@AEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVCThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x180077498 (--$make_unique@VCEventRateMonitor@Diagnostics@Microsoft@@AEAVCThrottleMonitor@23@@std@@YA-AV-$un.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x180079ADE (memset.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180153C0C (--1CEventRateMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z @ 0x18016BAAC (-EnableRawTimestamp@JsonEventReaderBase@@QEAA_NAEB_J00@Z.c)
 */

// Hidden C++ exception states: #wind=20
__int64 __fastcall Microsoft::Diagnostics::CETWConsumer::CETWConsumer(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _OWORD *a4,
        __int64 a5)
{
  _QWORD *v8; // rsi
  _QWORD *v9; // rax
  const struct _TlgProvider_t *v10; // rdx
  int v11; // eax
  __int64 v12; // rbx
  const char *v13; // r9
  const char *v14; // r9
  ULONGLONG v15; // rax
  __int64 v16; // rax
  unsigned int v18; // [rsp+38h] [rbp-61h] BYREF
  LARGE_INTEGER Frequency; // [rsp+40h] [rbp-59h] BYREF
  int v20; // [rsp+48h] [rbp-51h] BYREF
  void *Block; // [rsp+50h] [rbp-49h] BYREF
  _FILETIME SystemTimeAsFileTime; // [rsp+58h] [rbp-41h] BYREF
  LARGE_INTEGER PerformanceCount; // [rsp+60h] [rbp-39h] BYREF
  __int64 v24; // [rsp+68h] [rbp-31h]
  __int64 v25; // [rsp+70h] [rbp-29h]
  _BYTE Src[32]; // [rsp+78h] [rbp-21h] BYREF
  __int64 v27; // [rsp+98h] [rbp-1h]
  GUID ProviderId; // [rsp+A0h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F0h] [rbp+57h]

  v24 = -2LL;
  v25 = a1;
  v27 = a3;
  *(_QWORD *)a1 = &Microsoft::Diagnostics::CETWConsumer::`vftable'{for `Microsoft::Diagnostics::IConsumer'};
  *(_QWORD *)(a1 + 8) = &Microsoft::Diagnostics::CETWConsumer::`vftable'{for `Microsoft::Diagnostics::IEtwSessionController'};
  *(_QWORD *)(a1 + 16) = a2;
  v8 = (_QWORD *)(a1 + 24);
  std::wstring::wstring(a1 + 24, a3);
  *(_OWORD *)(a1 + 56) = *a4;
  v20 = 0;
  v9 = (_QWORD *)std::wstring::wstring(Src, L"SchemaSigGen");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(a1 + 80),
    (__int64)&v20,
    v9,
    1);
  memset((void *)(a1 + 304), 0, 0x48uLL);
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_DWORD *)(a1 + 328) = 0;
  *(_DWORD *)(a1 + 336) = 0;
  *(_DWORD *)(a1 + 340) = 26;
  *(_DWORD *)(a1 + 344) = 1;
  *(_QWORD *)(a1 + 352) = 0LL;
  *(_QWORD *)(a1 + 360) = 0LL;
  *(_QWORD *)(a1 + 368) = 0LL;
  std::vector_std::pair__GUID_unsigned_long__std::allocator_std::pair__GUID_unsigned_long_____::_Resize__lambda_f5ddea17fac13b662cde7f4925688c24___();
  *(_QWORD *)(a1 + 376) = -1LL;
  *(_QWORD *)(a1 + 384) = -1LL;
  *(_BYTE *)(a1 + 392) = 0;
  *(_QWORD *)(a1 + 400) = 0LL;
  *(_QWORD *)(a1 + 408) = 0LL;
  *(_QWORD *)(a1 + 416) = 0LL;
  *(_QWORD *)(a1 + 424) = 0LL;
  *(_QWORD *)(a1 + 432) = 0LL;
  *(_BYTE *)(a1 + 441) = 1;
  Microsoft::Diagnostics::CTdhFacade::CTdhFacade((Microsoft::Diagnostics::CTdhFacade *)(a1 + 448), v10);
  UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)(a1 + 616));
  UtcJsonEtwReader::UtcJsonEtwReader((UtcJsonEtwReader *)(a1 + 936));
  *(_QWORD *)(a1 + 1256) = a5;
  *(_QWORD *)(a1 + 1264) = 0LL;
  *(_QWORD *)(a1 + 1288) = 0LL;
  *(_QWORD *)(a1 + 1296) = 7LL;
  *(_WORD *)(a1 + 1272) = 0;
  *(_QWORD *)(a1 + 1320) = 0LL;
  *(_QWORD *)(a1 + 1328) = 7LL;
  *(_WORD *)(a1 + 1304) = 0;
  _Mtx_init_in_situ((_Mtx_t)(a1 + 1336), 258);
  *(_QWORD *)(a1 + 1424) = 0LL;
  *(_QWORD *)(a1 + 1432) = 0LL;
  *(_QWORD *)(a1 + 1424) = std::_Tree_comp_alloc<std::_Tmap_traits<void *,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>,std::less<void *>,std::allocator<std::pair<void * const,std::shared_ptr<Microsoft::Diagnostics::CRegistryBasedMetadata>>>,0>>::_Buyheadnode();
  Frequency.QuadPart = a1 + 1448;
  *(_QWORD *)(a1 + 1448) = 0LL;
  *(_QWORD *)(a1 + 1456) = 0LL;
  *(_QWORD *)(a1 + 1448) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode();
  if ( v8[3] >= 8uLL )
    v8 = (_QWORD *)*v8;
  v11 = _o__wcsicmp(v8, L"Diagtrack-Seville-Listener");
  *(_BYTE *)(a1 + 72) = v11 == 0;
  *(_BYTE *)(a1 + 440) = v11 != 0;
  v12 = 1LL;
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          a1 + 400,
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v13);
    __debugbreak();
  }
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          a1 + 408,
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v14);
LABEL_15:
    Microsoft::Diagnostics::CEventRateMonitor::~CEventRateMonitor((Microsoft::Diagnostics::CEventRateMonitor *)v12);
    operator delete((void *)v12);
    goto LABEL_7;
  }
  v15 = GetTickCount64() + 1800000;
  *(_QWORD *)(a1 + 1416) = v15;
  *(_QWORD *)(a1 + 1440) = v15;
  if ( *(_QWORD *)(a1 + 1256) )
  {
    v16 = std::make_unique<Microsoft::Diagnostics::CEventRateMonitor,Microsoft::Diagnostics::CThrottleMonitor &>(&Block);
    std::unique_ptr<Microsoft::Diagnostics::CEventRateMonitor>::operator=(a1 + 1264, v16);
    v12 = (__int64)Block;
    if ( Block )
      goto LABEL_15;
  }
LABEL_7:
  if ( !*(_BYTE *)(a1 + 72) )
  {
    ProviderId = (GUID)*((_OWORD *)off_18024A158 - 1);
    qword_18024A178 = 0LL;
    qword_18024A180 = 0LL;
    if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18024A150, &qword_18024A170) )
      EventSetInformation(qword_18024A170, 2LL, off_18024A158, *(unsigned __int16 *)off_18024A158);
  }
  v18 = 0;
  Microsoft::Diagnostics::Utils::Registry::GetDword(
    HKEY_LOCAL_MACHINE,
    L"%DiagtrackRegistryRoot%",
    (const WCHAR *)L"AllowTimechangesToAffectEtwTimestamps",
    &v18);
  if ( v18 == 2 )
  {
    QueryPerformanceFrequency(&Frequency);
    QueryPerformanceCounter(&PerformanceCount);
    GetSystemTimePreciseAsFileTime(&SystemTimeAsFileTime);
    JsonEventReaderBase::EnableRawTimestamp(
      (JsonEventReaderBase *)(a1 + 616),
      (const __int64 *)&Frequency,
      (const __int64 *)&PerformanceCount,
      (const __int64 *)&SystemTimeAsFileTime);
  }
  std::wstring::_Tidy_deallocate_only(a3);
  return a1;
}
