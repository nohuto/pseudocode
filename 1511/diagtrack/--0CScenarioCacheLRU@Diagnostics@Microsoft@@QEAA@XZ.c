/*
 * XREFs of ??0CScenarioCacheLRU@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000ABC0
 * Callers:
 *     ??$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$$V@nstd@@YA?AV?$unique_ptr@VCScenarioCacheLRU@Diagnostics@Microsoft@@U?$default_delete@VCScenarioCacheLRU@Diagnostics@Microsoft@@@std@@@std@@XZ @ 0x18000912C (--$make_unique@VCScenarioCacheLRU@Diagnostics@Microsoft@@$$$V@nstd@@YA-AV-$unique_ptr@VCScenario.c)
 * Callees:
 *     ?_Init@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAX_K@Z @ 0x18000D710 (-_Init@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAX@2@PEAU32@0@Z @ 0x18000EA48 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$basic_string@GU-$char_traits@G@std@@V-$alloc.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@2@@std@@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@PEAX@2@PEAU32@0@Z @ 0x18001F1C0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$shared_ptr@VIScenarioDef@Diagnostics@Microso.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ??0recursive_mutex@utl@@QEAA@XZ @ 0x1800B71E4 (--0recursive_mutex@utl@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=10
Microsoft::Diagnostics::CScenarioCacheLRU *__fastcall Microsoft::Diagnostics::CScenarioCacheLRU::CScenarioCacheLRU(
        Microsoft::Diagnostics::CScenarioCacheLRU *this)
{
  char *v2; // rbx
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  unsigned int v7; // [rsp+58h] [rbp+10h] BYREF
  char *v8; // [rsp+60h] [rbp+18h]

  *(_QWORD *)this = &Microsoft::Diagnostics::CScenarioCacheLRU::`vftable';
  v2 = (char *)this + 8;
  v8 = (char *)this + 8;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_QWORD *)this + 1) = std::_List_alloc<0,std::_List_base_types<std::wstring>>::_Buynode0(this, 0LL, 0LL);
  *((_QWORD *)v2 + 2) = 0LL;
  *((_QWORD *)v2 + 3) = 0LL;
  *((_QWORD *)v2 + 4) = 0LL;
  *((_DWORD *)v2 + 14) = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::_Init(
    v2,
    8LL);
  v8 = (char *)this + 72;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_QWORD *)this + 9) = std::_List_alloc<0,std::_List_base_types<std::wstring>>::_Buynode0(v3, 0LL, 0LL);
  *((_QWORD *)this + 11) = 0LL;
  *((_QWORD *)this + 12) = 0LL;
  *((_QWORD *)this + 13) = 0LL;
  *((_DWORD *)this + 32) = 1065353216;
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::HashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::_Init(
    (char *)this + 72,
    8LL);
  v8 = (char *)this + 136;
  *((_QWORD *)this + 17) = 0LL;
  *((_QWORD *)this + 18) = 0LL;
  *((_QWORD *)this + 17) = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>>::_Buynode0(
                             v4,
                             0LL,
                             0LL);
  v8 = (char *)this + 152;
  *((_QWORD *)this + 19) = 0LL;
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 19) = std::_List_alloc<0,std::_List_base_types<std::shared_ptr<Microsoft::Diagnostics::IScenarioDef>>>::_Buynode0(
                             v5,
                             0LL,
                             0LL);
  utl::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CScenarioCacheLRU *)((char *)this + 168));
  *((_DWORD *)this + 52) = 200;
  v7 = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
              L"%DiagtrackRegistryRoot%\\ScenarioCache",
              L"SoftMaxLoadedScenarios",
              &v7) >= 0 )
    *((_DWORD *)this + 52) = v7;
  return this;
}
