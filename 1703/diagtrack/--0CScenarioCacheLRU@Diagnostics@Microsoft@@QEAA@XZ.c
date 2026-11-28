/*
 * XREFs of ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007249C
 * Callers:
 *     ??$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioCacheLRU@Diagnostics@Microsoft@@U?$default_delete@VCScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007245C (--$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCScenarioCa.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@std@@PEAX@2@PEAU32@0@Z @ 0x18000EF64 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBV-$basic_string@GU-$char_traits@G@std@@.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CB_KV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@PEAU32@0@Z @ 0x18000FF1C (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CB_KV-$shared_ptr@UCacheTraceInfo@Diagnos.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@6@$00@std@@@std@@IEAAX_K@Z @ 0x1800127BC (-_Init@-$_Hash@V-$_Umap_traits@KUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@V-$_Uhash_com.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x18001B360 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x18001B46C (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ @ 0x18001B528 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAKXZ.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ??0?$unordered_map@U_GUID@@W4ScenarioActivityState@@UHashGuid@General@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@W4ScenarioActivityState@@@std@@@9@@std@@QEAA@XZ @ 0x180072634 (--0-$unordered_map@U_GUID@@W4ScenarioActivityState@@UHashGuid@General@Utils@Diagnostics@Microsof.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::CScenarioCacheLRU *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  bool v4; // r8
  const void **v5; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *OneSettingsConfig; // rax
  __int64 v7; // rdx
  __int64 v8; // r8
  const char *v9; // r9
  const void **v10; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  const char *v14; // r9
  _QWORD v16[4]; // [rsp+28h] [rbp-E0h] BYREF
  const void *Src[4]; // [rsp+48h] [rbp-C0h] BYREF
  _BYTE v18[224]; // [rsp+68h] [rbp-A0h] BYREF

  v16[2] = -2LL;
  v16[3] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioCacheLRU::`vftable';
  _Mtx_init_in_situ((Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 8), 258);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 11) = std::_List_alloc<std::_List_base_types<std::pair<unsigned __int64 const,std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>>>::_Buynode0(
                             v2,
                             0LL,
                             0LL);
  v16[0] = (char *)this + 104;
  *((_DWORD *)this + 26) = 0;
  v16[1] = (char *)this + 112;
  *((_QWORD *)this + 14) = 0LL;
  *((_QWORD *)this + 15) = 0LL;
  *((_QWORD *)this + 14) = std::_List_alloc<std::_List_base_types<std::pair<std::wstring const,unsigned __int64>>>::_Buynode0(
                             v3,
                             0LL,
                             0LL);
  *((_QWORD *)this + 16) = 0LL;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_DWORD *)this + 26) = 1065353216;
  std::_Hash<std::_Umap_traits<unsigned long,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>,1>>::_Init(
    (_QWORD *)this + 13,
    8LL,
    v4);
  _Mtx_init_in_situ((Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 168), 258);
  std::unordered_map<_GUID,enum ScenarioActivityState,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>>::unordered_map<_GUID,enum ScenarioActivityState,Microsoft::Diagnostics::Utils::General::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,enum ScenarioActivityState>>>((char *)this + 248);
  LODWORD(v16[0]) = 300000;
  v5 = std::wstring::wstring(Src, L"ScenarioCacheUnusedExpirationMillis");
  OneSettingsConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
                        (__int64)v16,
                        v5,
                        0);
  *((_DWORD *)this + 78) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)OneSettingsConfig);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v7,
    v8,
    v9);
  LODWORD(v16[0]) = 100;
  v10 = std::wstring::wstring(Src, L"ScenarioCacheMinPreferred");
  v11 = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
          (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
          (__int64)v16,
          v10,
          0);
  *((_DWORD *)this + 79) = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)v11);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v18,
    v12,
    v13,
    v14);
  return this;
}
