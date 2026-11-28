/*
 * XREFs of ??0CEventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180038000
 * Callers:
 *     ??$make_unique@VCEventMonitorManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCEventMonitorManager@Diagnostics@Microsoft@@U?$default_delete@VCEventMonitorManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180077338 (--$make_unique@VCEventMonitorManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCEventMo.c)
 * Callees:
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x180014314 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?Clean@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037750 (-Clean@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180037B10 (-Load@CEventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180047218 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?CreateRegistryOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x180075C00 (-CreateRegistryOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$ba.c)
 *     ?CreateRegistryOneSettingsConfig@?$CDynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x180076D7C (-CreateRegistryOneSettingsConfig@-$CDynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=31
Microsoft::Diagnostics::CEventMonitorManager *__fastcall Microsoft::Diagnostics::CEventMonitorManager::CEventMonitorManager(
        Microsoft::Diagnostics::CEventMonitorManager *this,
        __int64 a2,
        bool a3)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // r8
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  _BYTE v13[32]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+68h] [rbp-A0h]
  Microsoft::Diagnostics::CEventMonitorManager *v15; // [rsp+70h] [rbp-98h]
  _BYTE v16[32]; // [rsp+78h] [rbp-90h] BYREF
  GUID ProviderId; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v18[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE Src[32]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v20[32]; // [rsp+E8h] [rbp-20h] BYREF
  _BYTE v21[32]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v22[32]; // [rsp+128h] [rbp+20h] BYREF

  v14 = -2LL;
  v15 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode(
                      (__int64)this,
                      a2,
                      a3);
  *(_QWORD *)&ProviderId.Data1 = (char *)this + 16;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode(
                            v5,
                            v4,
                            v6);
  std::wstring::wstring((char *)this + 32, &unk_18024C070);
  std::wstring::wstring(Src, L"MonitoredEvents");
  std::wstring::wstring(v18, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  std::wstring::wstring(v22, (void *)&pwsz);
  v7 = std::wstring::wstring(v13, L"MonitoredEvents");
  Microsoft::Diagnostics::CDynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 64),
    v7);
  std::wstring::_Tidy_deallocate_only(v22);
  std::wstring::_Tidy_deallocate_only(v18);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::wstring(v21, L"RealtimeSentinelInterval");
  std::wstring::wstring(v20, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  v8 = std::wstring::wstring(v16, L"RealtimeSentinelInterval");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 384),
    v8);
  std::wstring::_Tidy_deallocate_only(v20);
  std::wstring::_Tidy_deallocate_only(v21);
  std::wstring::wstring(v18, L"CostDeferredSentinelInterval");
  std::wstring::wstring(Src, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  v9 = std::wstring::wstring(v13, L"CostDeferredSentinelInterval");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 608),
    v9);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v18);
  std::wstring::wstring(v20, L"CriticalPersistenceSentinelInterval");
  std::wstring::wstring(v21, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  v10 = std::wstring::wstring(v16, L"CriticalPersistenceSentinelInterval");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 832),
    v10);
  std::wstring::_Tidy_deallocate_only(v21);
  std::wstring::_Tidy_deallocate_only(v20);
  std::wstring::wstring(v18, L"NormalSentinelInterval");
  std::wstring::wstring(Src, (void *)L"%DiagtrackRegistryRoot%\\TestHooks");
  v11 = std::wstring::wstring(v13, L"NormalSentinelInterval");
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 1056),
    v11);
  std::wstring::_Tidy_deallocate_only(Src);
  std::wstring::_Tidy_deallocate_only(v18);
  _Mtx_init_in_situ((Microsoft::Diagnostics::CEventMonitorManager *)((char *)this + 1280), 258);
  ProviderId = (GUID)*((_OWORD *)off_18024A118 - 1);
  qword_18024A138 = 0LL;
  qword_18024A140 = 0LL;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18024A110, &qword_18024A130) )
    EventSetInformation(qword_18024A130, 2LL, off_18024A118, *(unsigned __int16 *)off_18024A118);
  Microsoft::Diagnostics::CEventMonitorManager::Load(this);
  Microsoft::Diagnostics::CEventMonitorManager::Clean(this);
  return this;
}
