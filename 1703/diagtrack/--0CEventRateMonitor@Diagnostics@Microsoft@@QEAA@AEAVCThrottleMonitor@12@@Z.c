/*
 * XREFs of ??0CEventRateMonitor@Diagnostics@Microsoft@@QEAA@AEAVCThrottleMonitor@12@@Z @ 0x18001B184
 * Callers:
 *     ??$make_unique@VCEventRateMonitor@Diagnostics@Microsoft@@AEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCEventRateMonitor@Diagnostics@Microsoft@@U?$default_delete@VCEventRateMonitor@Diagnostics@Microsoft@@@std@@@0@AEAVCThrottleMonitor@Diagnostics@Microsoft@@@Z @ 0x180077498 (--$make_unique@VCEventRateMonitor@Diagnostics@Microsoft@@AEAVCThrottleMonitor@23@@std@@YA-AV-$un.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x18001243C (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@V-$_Uhash_co.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180069450 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBU_GUID@@UThrottleProducerInfo@Diagnosti.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800736DC (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18007A3A8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::CEventRateMonitor *__fastcall Microsoft::Diagnostics::CEventRateMonitor::CEventRateMonitor(
        Microsoft::Diagnostics::CEventRateMonitor *this,
        struct Microsoft::Diagnostics::CThrottleMonitor *a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rax
  _BYTE v8[32]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v9[32]; // [rsp+88h] [rbp-80h] BYREF
  _BYTE v10[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE Src[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v12[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v13[32]; // [rsp+108h] [rbp+0h] BYREF

  `eh vector constructor iterator'(
    this,
    0x18uLL,
    5uLL,
    (void (*)(void *))Microsoft::Diagnostics::EventRateInfo::EventRateInfo,
    (void (*)(void *))Microsoft::Diagnostics::EventRateInfo::~EventRateInfo);
  *((_DWORD *)this + 30) = 0;
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 16) = std::_List_alloc<std::_List_base_types<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>>::_Buynode0(
                             v4,
                             0LL,
                             0LL);
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_DWORD *)this + 30) = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ThrottleProducerInfo,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ThrottleProducerInfo>>,0>>::_Init(
    (_QWORD *)this + 15,
    8LL);
  *((_QWORD *)this + 23) = GetTickCount64();
  *((_QWORD *)this + 24) = 0LL;
  *((_DWORD *)this + 50) = 0;
  std::wstring::wstring(Src, L"EventRateThreshold");
  std::wstring::wstring(v10, L"%DiagtrackRegistryRoot%\\ThrottleManager");
  v5 = std::wstring::wstring(v8, L"EventRateThresholdPerSecond");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::CEventRateMonitor *)((char *)this + 208),
    v5,
    0,
    1);
  std::wstring::_Tidy_deallocate_only(v10);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::wstring(v13, L"EventPerProviderThreshold");
  std::wstring::wstring(v12, L"%DiagtrackRegistryRoot%\\ThrottleManager");
  v6 = std::wstring::wstring(v9, L"EventThresholdPerProvider");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (Microsoft::Diagnostics::CEventRateMonitor *)((char *)this + 432),
    v6,
    0,
    0);
  std::wstring::_Tidy_deallocate_only(v12);
  std::wstring::_Tidy_deallocate_only(v13);
  *((_QWORD *)this + 82) = a2;
  return this;
}
