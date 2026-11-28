/*
 * XREFs of ??0EventMonitorManager@Diagnostics@Microsoft@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18016E5D8
 * Callers:
 *     ?InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006723C (-InitializeHost@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800033C0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003710 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x180029F14 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1V45@_N3@Z @ 0x1800936FC (-CreateRegistryOneSettingsConfig@-$DynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKAEBV-$bas.c)
 *     ?CreateRegistryOneSettingsConfig@?$DynamicConfig@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Diagnostics@Microsoft@@SA?AV123@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00V45@_N2@Z @ 0x1800937D8 (-CreateRegistryOneSettingsConfig@-$DynamicConfig@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016ED8C (-Clean@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18016F1F8 (-Load@EventMonitorManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@UlessGuid@CLookupContext@EventMetadata@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@3@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@PEAX@2@XZ @ 0x180182A18 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@V-$basic_string@GU-$char_traits@G@std@@.c)
 */

// Hidden C++ exception states: #wind=31
Microsoft::Diagnostics::EventMonitorManager *__fastcall Microsoft::Diagnostics::EventMonitorManager::EventMonitorManager(
        Microsoft::Diagnostics::EventMonitorManager *this)
{
  __int64 v2; // rcx
  char *v3; // rax
  char *v4; // rax
  char *v5; // rax
  char *v6; // rax
  char *v7; // rax
  char v9[32]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+68h] [rbp-A0h]
  Microsoft::Diagnostics::EventMonitorManager *v11; // [rsp+70h] [rbp-98h]
  char v12[32]; // [rsp+78h] [rbp-90h] BYREF
  GUID ProviderId; // [rsp+98h] [rbp-70h] BYREF
  _QWORD v14[4]; // [rsp+A8h] [rbp-60h] BYREF
  _QWORD v15[4]; // [rsp+C8h] [rbp-40h] BYREF
  _QWORD v16[4]; // [rsp+E8h] [rbp-20h] BYREF
  _QWORD v17[4]; // [rsp+108h] [rbp+0h] BYREF
  char v18[32]; // [rsp+128h] [rbp+20h] BYREF

  v10 = -2LL;
  v11 = this;
  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *(_QWORD *)this = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode(this);
  *(_QWORD *)&ProviderId.Data1 = (char *)this + 16;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,std::wstring,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,std::wstring>>,0>>::_Buyheadnode(v2);
  std::wstring::wstring((__int64)this + 32);
  std::wstring::wstring((char *)v15, L"MonitoredEvents");
  std::wstring::wstring((char *)v14, L"%DiagtrackRegistryRoot%\\TestHooks");
  std::wstring::wstring(v18, &word_1801BC754);
  v3 = std::wstring::wstring(v9, L"MonitoredEvents");
  Microsoft::Diagnostics::DynamicConfig<std::wstring>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 64),
    (__int64)v18,
    (__int64)v14,
    (__int64)v15,
    (__int64)v3);
  std::wstring::_Tidy_deallocate((__int64)v18);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::wstring((char *)v17, L"RealtimeSentinelInterval");
  std::wstring::wstring((char *)v16, L"%DiagtrackRegistryRoot%\\TestHooks");
  v4 = std::wstring::wstring(v12, L"RealtimeSentinelInterval");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 384),
    (int *)&unk_180200D68,
    v16,
    v17,
    (__int64)v4,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::wstring((char *)v14, L"CostDeferredSentinelInterval");
  std::wstring::wstring((char *)v15, L"%DiagtrackRegistryRoot%\\TestHooks");
  v5 = std::wstring::wstring(v9, L"CostDeferredSentinelInterval");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 608),
    &dword_180200D14,
    v15,
    v14,
    (__int64)v5,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v14);
  std::wstring::wstring((char *)v16, L"CriticalPersistenceSentinelInterval");
  std::wstring::wstring((char *)v17, L"%DiagtrackRegistryRoot%\\TestHooks");
  v6 = std::wstring::wstring(v12, L"CriticalPersistenceSentinelInterval");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 832),
    (int *)&unk_180200D18,
    v17,
    v16,
    (__int64)v6,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v17);
  std::wstring::_Tidy_deallocate((__int64)v16);
  std::wstring::wstring((char *)v14, L"NormalSentinelInterval");
  std::wstring::wstring((char *)v15, L"%DiagtrackRegistryRoot%\\TestHooks");
  v7 = std::wstring::wstring(v9, L"NormalSentinelInterval");
  Microsoft::Diagnostics::DynamicConfig<unsigned long>::CreateRegistryOneSettingsConfig(
    (Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1056),
    &dword_180200D10,
    v15,
    v14,
    (__int64)v7,
    0,
    0);
  std::wstring::_Tidy_deallocate((__int64)v15);
  std::wstring::_Tidy_deallocate((__int64)v14);
  *((_QWORD *)this + 160) = 0LL;
  _Mtx_init_in_situ((Microsoft::Diagnostics::EventMonitorManager *)((char *)this + 1288), 258);
  ProviderId = (GUID)*((_OWORD *)off_18026C1A8 - 1);
  qword_18026C1C8 = 0LL;
  qword_18026C1D0 = 0LL;
  if ( !EventRegister(&ProviderId, (PENABLECALLBACK)TlgEnableCallback, &dword_18026C1A0, &qword_18026C1C0) )
    EventSetInformation(qword_18026C1C0, 2LL, off_18026C1A8, *(unsigned __int16 *)off_18026C1A8);
  Microsoft::Diagnostics::EventMonitorManager::Load(this);
  Microsoft::Diagnostics::EventMonitorManager::Clean(this);
  return this;
}
