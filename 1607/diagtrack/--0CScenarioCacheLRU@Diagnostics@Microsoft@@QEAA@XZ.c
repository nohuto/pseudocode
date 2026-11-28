/*
 * XREFs of ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040E18
 * Callers:
 *     ??$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCScenarioCacheLRU@Diagnostics@Microsoft@@U?$default_delete@VCScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x180041280 (--$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCScenarioCa.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x18002E680 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ??1?$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ @ 0x180031A34 (--1-$CDynamicConfig@K@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ?Get@?$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ @ 0x180031AD4 (-Get@-$CDynamicConfig@K@Diagnostics@Microsoft@@QEBAAEBKXZ.c)
 *     ?CreateOneSettingsConfig@?$CDynamicConfig@K@Diagnostics@Microsoft@@SA?AV123@AEBKV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_N@Z @ 0x180031B40 (-CreateOneSettingsConfig@-$CDynamicConfig@K@Diagnostics@Microsoft@@SA-AV123@AEBKV-$basic_string@.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@KULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@K@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@K@std@@PEAX@2@XZ @ 0x18003E960 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@KULessGuid@@V-$allocator@U-$pair@$$CBU_.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ??0?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAA@XZ @ 0x1800410A8 (--0-$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UHashGuid@Utils@34@U-$equa.c)
 *     ?_Buynode0@?$_List_alloc@U?$_List_base_types@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x180041220 (-_Buynode0@-$_List_alloc@U-$_List_base_types@U-$pair@$$CBKUSessionInfo@CAppIdMetadata@Diagnostic.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=8
Microsoft::Diagnostics::CScenarioCacheLRU *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  __int64 v2; // rcx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  bool v6; // r8
  char *v7; // rax
  struct Microsoft::Diagnostics::ISettingReceiver *OneSettingsConfig; // rax
  void *v9; // rdx
  _QWORD v11[3]; // [rsp+20h] [rbp-E8h] BYREF
  char v12[40]; // [rsp+38h] [rbp-D0h] BYREF
  _BYTE v13[144]; // [rsp+60h] [rbp-A8h] BYREF

  v11[1] = -2LL;
  v11[2] = this;
  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioCacheLRU::`vftable';
  std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>((char *)this + 8);
  std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>((char *)this + 72);
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = std::_List_alloc<std::_List_base_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>::_Buynode0(
                             v2,
                             0LL,
                             0LL);
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 19) = std::_List_alloc<std::_List_base_types<std::pair<unsigned long const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>::_Buynode0(
                             v3,
                             0LL,
                             0LL);
  v11[0] = (char *)this + 168;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 21) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,unsigned long,LessGuid,std::allocator<std::pair<_GUID const,unsigned long>>,0>>::_Buyheadnode(
                             v5,
                             v4,
                             v6);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 184));
  LODWORD(v11[0]) = 300000;
  v7 = std::wstring::wstring(v12, (char *)L"ScenarioCacheUnusedExpirationMillis");
  OneSettingsConfig = Microsoft::Diagnostics::CDynamicConfig<unsigned long>::CreateOneSettingsConfig(
                        (struct Microsoft::Diagnostics::ISettingReceiver *)v13,
                        v11,
                        (void **)v7);
  *((_DWORD *)this + 66) = *(_DWORD *)Microsoft::Diagnostics::CDynamicConfig<unsigned long>::Get((__int64)OneSettingsConfig);
  Microsoft::Diagnostics::CDynamicConfig<unsigned long>::~CDynamicConfig<unsigned long>(
    (struct Microsoft::Diagnostics::ISettingReceiver *)v13,
    v9);
  return this;
}
