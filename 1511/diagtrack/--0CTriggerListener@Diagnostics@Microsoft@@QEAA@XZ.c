/*
 * XREFs of ??0CTriggerListener@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006C4FC
 * Callers:
 *     ??$make_unique@VCTriggerListener@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCTriggerListener@Diagnostics@Microsoft@@U?$default_delete@VCTriggerListener@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18006C4A4 (--$make_unique@VCTriggerListener@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCTriggerLi.c)
 * Callees:
 *     ?Attach@?$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z @ 0x1800132A8 (-Attach@-$HandleT@UMappedViewTraits@@@Wrappers@WRL@Microsoft@@QEAAXPEAX@Z.c)
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ @ 0x180038E34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z @ 0x18006CAD0 (--0CTriggerBuffer@Diagnostics@Microsoft@@QEAA@PEAVCThrottleMonitor@12@@Z.c)
 *     ?CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA?AV?$shared_ptr@VIConsumer@Diagnostics@Microsoft@@@std@@W4TriggerDataType@@@Z @ 0x18006CBA4 (-CreateConsumer@CConsumerFactory@Diagnostics@Microsoft@@SA-AV-$shared_ptr@VIConsumer@Diagnostics.c)
 *     ??0CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006CE14 (--0CMSAUserIdentityProvider@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ??_L@YAXPEAX_KHP6AX0@Z2@Z @ 0x18008B374 (--_L@YAXPEAX_KHP6AX0@Z2@Z.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1800B8664 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?CreateRegistryConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1_N@Z @ 0x1800BCC24 (-CreateRegistryConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$basic_string@.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x1800BCE58 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 */

// Hidden C++ exception states: #wind=16
Microsoft::Diagnostics::CTriggerListener *__fastcall Microsoft::Diagnostics::CTriggerListener::CTriggerListener(
        Microsoft::Diagnostics::CTriggerListener *this)
{
  __int64 *v2; // rsi
  __int64 v3; // rdx
  __int64 *v4; // rax
  __int64 v5; // rdx
  HANDLE EventW; // rax
  const char *v7; // r9
  _QWORD v9[3]; // [rsp+38h] [rbp-D0h] BYREF
  void *Src; // [rsp+50h] [rbp-B8h] BYREF
  std::_Ref_count_base *v11; // [rsp+58h] [rbp-B0h]
  void *v12; // [rsp+70h] [rbp-98h] BYREF
  std::_Ref_count_base *v13; // [rsp+78h] [rbp-90h]
  void *v14[4]; // [rsp+90h] [rbp-78h] BYREF
  void *v15[5]; // [rsp+B0h] [rbp-58h] BYREF
  _BYTE v16[144]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE v17[144]; // [rsp+168h] [rbp+60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+220h] [rbp+118h]

  v9[1] = -2LL;
  v9[2] = this;
  Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(
    this,
    (struct Microsoft::Diagnostics::CThrottleMonitor *)SRWLock);
  Microsoft::Diagnostics::CTriggerBuffer::CTriggerBuffer(
    (Microsoft::Diagnostics::CTriggerListener *)((char *)this + 120),
    0LL);
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 30) = &Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HANDLENullTraits>::`vftable';
  v2 = (__int64 *)((char *)this + 256);
  `eh vector constructor iterator'(
    (char *)this + 256,
    0x10uLL,
    1,
    std::shared_ptr<Microsoft::Diagnostics::IConsumer>::shared_ptr<Microsoft::Diagnostics::IConsumer>,
    std::shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>::~shared_ptr<Microsoft::Diagnostics::CDualPropertyFilter>);
  Microsoft::Diagnostics::CMSAUserIdentityProvider::CMSAUserIdentityProvider((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 272));
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CTriggerListener *)((char *)this + 352));
  *((_BYTE *)this + 392) = 0;
  *((_QWORD *)this + 50) = 0LL;
  *((_BYTE *)this + 408) = 0;
  *((_QWORD *)this + 52) = 0LL;
  std::wstring::wstring(&Src, (void **)L"MatchEngineBufferSize");
  std::wstring::wstring(&v12, (void **)L"%DiagtrackRegistryRoot%\\TriggerListener");
  LODWORD(v9[0]) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v17, v9, &v12, &Src);
  std::wstring::_Tidy(&v12, 1, 0LL);
  std::wstring::_Tidy(&Src, 1, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v17) )
    *((_QWORD *)this + 14) = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v17);
  std::wstring::wstring(v14, (void **)L"MetadataEngineBufferSize");
  std::wstring::wstring(v15, (void **)L"%DiagtrackRegistryRoot%\\TriggerListener");
  LODWORD(v9[0]) = 0;
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryConfig(v16, v9, v15, v14);
  std::wstring::_Tidy(v15, 1, 0LL);
  std::wstring::_Tidy(v14, 1, 0LL);
  if ( *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v16) )
    *((_QWORD *)this + 29) = *(unsigned int *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get(v16);
  Microsoft::Diagnostics::CConsumerFactory::CreateConsumer(&Src, 0LL);
  if ( Src )
  {
    v4 = std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
           &v12,
           (__int64 *)&Src);
    v5 = v4[1];
    v4[1] = *((_QWORD *)this + 33);
    *((_QWORD *)this + 33) = v5;
    v3 = *v4;
    *v4 = *v2;
    *v2 = v3;
    if ( v13 )
      std::_Ref_count_base::_Decref(v13, v3);
  }
  if ( v11 )
    std::_Ref_count_base::_Decref(v11, v3);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  if ( !EventW )
  {
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0x32,
      (unsigned int)"base\\diagnosis\\diagtrack\\engine\\triggerlistener.cpp",
      v7);
    JUMPOUT(0x1800B01E8LL);
  }
  Microsoft::WRL::Wrappers::HandleT<MappedViewTraits>::Attach((__int64)this + 240, (__int64)EventW);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v16);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>((struct Microsoft::Diagnostics::ISettingReceiver *)v17);
  return this;
}
