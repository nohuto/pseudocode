/*
 * XREFs of ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800299A8
 * Callers:
 *     ??$make_unique@VCTriggerListener@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VCTriggerListener@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007781C (--$make_unique@VCTriggerListener@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCTriggerList.c)
 * Callees:
 *     ??R?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics@Microsoft@@@Z @ 0x180006530 (--R-$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@QEBAXPEAVCETWConsumer@Diagnostics.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800176A8 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CloseHandle@details@.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x180017ED4 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18002928C (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 *     ??0CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003E934 (--0CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ @ 0x180055AA4 (--0CThrottleMonitor@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Resetp@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@AEAAXPEAVCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@1@@Z @ 0x180070578 (--$_Resetp@VCETWConsumer@Diagnostics@Microsoft@@U-$default_delete@VCETWConsumer@Diagnostics@Micr.c)
 *     ?CreateOneSettingsRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800736DC (-CreateOneSettingsRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     ??$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGAEBU_GUID@@PEAVCThrottleMonitor@23@@std@@YA?AV?$unique_ptr@VCETWConsumer@Diagnostics@Microsoft@@U?$default_delete@VCETWConsumer@Diagnostics@Microsoft@@@std@@@0@AEAVCHeartBeat@Diagnostics@Microsoft@@AEBQEBGAEBU_GUID@@$$QEAPEAVCThrottleMonitor@34@@Z @ 0x1800770C4 (--$make_unique@VCETWConsumer@Diagnostics@Microsoft@@AEAVCHeartBeat@23@AEBQEBGAEBU_GUID@@PEAVCThr.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x18007A3A8 (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800CFD90 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=19
Microsoft::Diagnostics::CTriggerListener *__fastcall Microsoft::Diagnostics::CTriggerListener::CTriggerListener(
        std::_Ref_count_base **this)
{
  bool v2; // r8
  bool v3; // r8
  _QWORD *v4; // rsi
  __int64 v5; // rax
  int v6; // r8d
  int v7; // r9d
  __int64 *v8; // rax
  __int64 v9; // rdx
  __int64 v10; // r8
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v16; // [rsp+48h] [rbp-C0h] BYREF
  __int64 (__fastcall ***v17)(_QWORD, __int64); // [rsp+50h] [rbp-B8h] BYREF
  Microsoft::Diagnostics::CTriggerListener *v18; // [rsp+58h] [rbp-B0h] BYREF
  __int128 v19; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+70h] [rbp-98h]
  Microsoft::Diagnostics::CTriggerListener *v21; // [rsp+78h] [rbp-90h]
  _BYTE v22[32]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE v23[32]; // [rsp+A0h] [rbp-68h] BYREF
  _BYTE Src[32]; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v25[32]; // [rsp+E0h] [rbp-28h] BYREF
  _BYTE v26[40]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v27[224]; // [rsp+128h] [rbp+20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+230h] [rbp+128h]

  v20 = -2LL;
  v21 = (Microsoft::Diagnostics::CTriggerListener *)this;
  Microsoft::Diagnostics::CThrottleMonitor::CThrottleMonitor((Microsoft::Diagnostics::CThrottleMonitor *)this);
  Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(
    (Microsoft::Diagnostics::CTriggerBuffer *)(this + 13),
    (struct Microsoft::Diagnostics::CThrottleMonitor *)this,
    v2);
  Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer((Microsoft::Diagnostics::CTriggerBuffer *)(this + 33), 0LL, v3);
  this[53] = 0LL;
  v4 = this + 54;
  `eh vector constructor iterator'(
    this + 54,
    0x10uLL,
    2uLL,
    (void (*)(void *))Performance::TdhTools::CEventInformation::CKeywordInformation::CKeywordInformation,
    std::shared_ptr<Microsoft::Diagnostics::CAgentTransport>::~shared_ptr<Microsoft::Diagnostics::CAgentTransport>);
  Microsoft::Diagnostics::CMSAUserIdentityProvider::CMSAUserIdentityProvider((Microsoft::Diagnostics::CMSAUserIdentityProvider *)(this + 58));
  _Mtx_init_in_situ((_Mtx_t)(this + 71), 258);
  *((_BYTE *)this + 648) = 0;
  this[82] = 0LL;
  *((_BYTE *)this + 664) = 0;
  this[84] = 0LL;
  std::wstring::wstring(Src, L"MatchEngineBufferSize");
  std::wstring::wstring(v23, L"%DiagtrackRegistryRoot%\\TriggerListener");
  v5 = std::wstring::wstring(v22, L"MatchEngineBufferSize");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)(this + 85),
    v5,
    0,
    1);
  std::wstring::_Tidy_deallocate_only(v23);
  std::wstring::_Tidy_deallocate_only(Src);
  this[113] = 0LL;
  this[114] = 0LL;
  this[115] = 0LL;
  if ( (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)(this + 85)) )
    this[31] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)(this + 85));
  *((_BYTE *)this + 256) = 0;
  std::wstring::wstring(v26, L"MetadataEngineBufferSize");
  std::wstring::wstring(v25, L"%DiagtrackRegistryRoot%\\TriggerListener");
  HIDWORD(v16) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v27,
    (__int64)&v16 + 4,
    (__int64)v25,
    v26);
  std::wstring::_Tidy_deallocate_only(v25);
  std::wstring::_Tidy_deallocate_only(v26);
  if ( (unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v27) )
    this[51] = (std::_Ref_count_base *)(unsigned int)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v27);
  v18 = (Microsoft::Diagnostics::CTriggerListener *)this;
  v8 = (__int64 *)std::make_unique<Microsoft::Diagnostics::CETWConsumer,Microsoft::Diagnostics::CHeartBeat &,unsigned short const * const &,_GUID const &,Microsoft::Diagnostics::CThrottleMonitor *>(
                    (unsigned int)&v17,
                    (_DWORD)xmmword_18024C538,
                    v6,
                    v7,
                    (__int64)&v18);
  v19 = 0LL;
  v9 = *v8;
  *v8 = 0LL;
  LOBYTE(v10) = 0;
  std::shared_ptr<Microsoft::Diagnostics::IConsumer>::_Resetp<Microsoft::Diagnostics::CETWConsumer,std::default_delete<Microsoft::Diagnostics::CETWConsumer>>(
    &v19,
    v9,
    v10);
  v11 = this[55];
  this[55] = (std::_Ref_count_base *)*((_QWORD *)&v19 + 1);
  *v4 = v19;
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  if ( v17 )
    std::default_delete<Microsoft::Diagnostics::CETWConsumer>::operator()((__int64)v11, v17);
  *this = (std::_Ref_count_base *)((*v4 + 8LL) & -(__int64)(*v4 != 0LL));
  if ( !wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>,wil::err_exception_policy>::try_create(
          (__int64)(this + 53),
          1,
          0LL,
          0LL) )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x15CC,
      (unsigned int)"internal\\sdk\\inc\\wil\\ResultMacros.h",
      v14);
    __debugbreak();
  }
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v27,
    v12,
    v13,
    v14);
  return (Microsoft::Diagnostics::CTriggerListener *)this;
}
