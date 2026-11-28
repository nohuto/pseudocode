/*
 * XREFs of ??0TriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x180130330
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180005AB8 (--2@YAPEAX_K@Z.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x1800077F0 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002A144 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ??1?$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18002A66C (--1-$DynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18002A7E0 (-Get@-$DynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180033A24 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18004CFD0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?CreateOneSettingsRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180093414 (-CreateOneSettingsRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ?CreateRegistryConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800935C4 (-CreateRegistryConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@G.c)
 *     ??0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@12@@Z @ 0x18011F80C (--0ETWConsumer@Diagnostics@Microsoft@@QEAA@AEAVHeartBeat@12@PEBGAEBU_GUID@@PEAVThrottleMonitor@1.c)
 *     ??0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x18012CDE8 (--0ThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Resetp@VETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@AEAAXPEAVETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VETWConsumer@Diagnostics@Microsoft@@@1@@Z @ 0x1801302B4 (--$_Resetp@VETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VETWConsumer@Diagnostics@Micros.c)
 *     ??0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z @ 0x180130ED8 (--0TriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVThrottleMonitor@12@@Z.c)
 *     ??0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801819EC (--0UserIdentityCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=19
Microsoft::Diagnostics::TriggerListener *__fastcall Microsoft::Diagnostics::TriggerListener::TriggerListener(
        std::_Ref_count_base **this)
{
  _QWORD *v2; // r14
  char *v3; // rax
  int v4; // eax
  unsigned int v5; // eax
  int v6; // eax
  unsigned int v7; // eax
  struct Microsoft::Diagnostics::HeartBeat *v8; // rdi
  Microsoft::Diagnostics::ETWConsumer *v9; // rax
  std::_Ref_count_base *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // r8
  const char *v13; // r9
  __int64 v15; // [rsp+48h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::ETWConsumer *v16; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v18; // [rsp+68h] [rbp-A0h]
  Microsoft::Diagnostics::TriggerListener *v19; // [rsp+70h] [rbp-98h]
  __int64 v20; // [rsp+78h] [rbp-90h]
  char v21[32]; // [rsp+80h] [rbp-88h] BYREF
  _QWORD v22[4]; // [rsp+A0h] [rbp-68h] BYREF
  _QWORD v23[4]; // [rsp+C0h] [rbp-48h] BYREF
  _QWORD v24[4]; // [rsp+E0h] [rbp-28h] BYREF
  _QWORD v25[5]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v26[224]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v18 = -2LL;
  v19 = (Microsoft::Diagnostics::TriggerListener *)this;
  Microsoft::Diagnostics::ThrottleMonitor::ThrottleMonitor((Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer(
    (Microsoft::Diagnostics::TriggerBuffer *)(this + 13),
    (struct Microsoft::Diagnostics::ThrottleMonitor *)this);
  Microsoft::Diagnostics::TriggerBuffer::TriggerBuffer((Microsoft::Diagnostics::TriggerBuffer *)(this + 33), 0LL);
  this[53] = 0LL;
  v2 = this + 54;
  `eh vector constructor iterator'(
    (char *)this + 432,
    16LL,
    3LL,
    (void (*)(void *))std::_Iterator_base12::_Iterator_base12);
  Microsoft::Diagnostics::UserIdentityCache::UserIdentityCache((Microsoft::Diagnostics::UserIdentityCache *)(this + 60));
  _Mtx_init_in_situ((_Mtx_t)(this + 75), 258);
  *((_BYTE *)this + 680) = 0;
  this[86] = 0LL;
  *((_BYTE *)this + 696) = 0;
  this[88] = 0LL;
  std::wstring::wstring((char *)v23, L"MatchEngineBufferSize");
  std::wstring::wstring((char *)v22, L"%DiagtrackRegistryRoot%\\TriggerListener");
  LODWORD(v15) = 0;
  v3 = std::wstring::wstring(v21, L"MatchEngineBufferSize");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 89),
    (int *)&v15,
    v22,
    v23,
    (__int64)v3,
    0,
    1);
  std::wstring::_Tidy_deallocate((__int64)v22);
  std::wstring::_Tidy_deallocate((__int64)v23);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 89));
  if ( v4 )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)(this + 89));
    this[31] = (std::_Ref_count_base *)v5;
  }
  *((_BYTE *)this + 256) = 0;
  std::wstring::wstring((char *)v25, L"MetadataEngineBufferSize");
  std::wstring::wstring((char *)v24, L"%DiagtrackRegistryRoot%\\TriggerListener");
  LODWORD(v16) = 0;
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v26,
    (int *)&v16,
    v24,
    v25,
    0);
  std::wstring::_Tidy_deallocate((__int64)v24);
  std::wstring::_Tidy_deallocate((__int64)v25);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v26);
  if ( v6 )
  {
    Microsoft::Diagnostics::DynamicConfig<unsigned long>::Get((__int64)v26);
    this[51] = (std::_Ref_count_base *)v7;
  }
  v8 = xmmword_18026EB08;
  v16 = (Microsoft::Diagnostics::ETWConsumer *)operator new(0x6E8uLL);
  v9 = Microsoft::Diagnostics::ETWConsumer::ETWConsumer(
         v16,
         v8,
         Microsoft::Diagnostics::ETWConsumer::k_dtRealtimeSessionName,
         &Microsoft::Diagnostics::ETWConsumer::k_dtRealtimeSessionGuid,
         (struct Microsoft::Diagnostics::ThrottleMonitor *)this);
  v17 = 0LL;
  v20 = 0LL;
  std::shared_ptr<Microsoft::Diagnostics::IConsumer>::_Resetp<Microsoft::Diagnostics::ETWConsumer,std::default_delete<Microsoft::Diagnostics::ETWConsumer>>(
    &v17,
    (__int64)v9);
  v10 = this[55];
  this[55] = (std::_Ref_count_base *)*((_QWORD *)&v17 + 1);
  *v2 = v17;
  if ( v10 )
    std::_Ref_count_base::_Decref(v10);
  *this = (std::_Ref_count_base *)((*v2 + 8LL) & -(__int64)(*v2 != 0LL));
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)(this + 53),
          1,
          0LL) )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15FF,
      (__int64)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v13);
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::~DynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v26,
    v11,
    v12,
    v13);
  return (Microsoft::Diagnostics::TriggerListener *)this;
}
