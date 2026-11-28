/*
 * XREFs of ??0CAriaTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005EEA4
 * Callers:
 *     ??$make_unique@VCAriaTenant@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCAriaTenant@Diagnostics@Microsoft@@U?$default_delete@VCAriaTenant@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18007775C (--$make_unique@VCAriaTenant@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCAriaTenant@Diagn.c)
 * Callees:
 *     ??0CHeartBeat@Diagnostics@Microsoft@@QEAA@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4HeartBeatSectionsMask@12@_N@Z @ 0x1800050CC (--0CHeartBeat@Diagnostics@Microsoft@@QEAA@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x1800466EC (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Buyheadnode@?$_Tree_comp_alloc@V?$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@UlessGuid@3456@V?$allocator@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@@std@@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UProviderInfo@CLookupContext@EventMetadata@Diagnostics@Microsoft@@@std@@PEAX@2@XZ @ 0x180055458 (-_Buyheadnode@-$_Tree_comp_alloc@V-$_Tmap_traits@U_GUID@@UProviderInfo@CLookupContext@EventMetad.c)
 *     ??0CTenant@Diagnostics@Microsoft@@QEAA@XZ @ 0x18005E888 (--0CTenant@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?ReadFromRegistry@CAriaTenant@Diagnostics@Microsoft@@MEAA_NXZ @ 0x18005EE50 (-ReadFromRegistry@CAriaTenant@Diagnostics@Microsoft@@MEAA_NXZ.c)
 *     ?BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ @ 0x180161C68 (-BringUpSystems@CAriaTenant@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=3
Microsoft::Diagnostics::CAriaTenant *__fastcall Microsoft::Diagnostics::CAriaTenant::CAriaTenant(
        Microsoft::Diagnostics::CAriaTenant *this)
{
  const void **v2; // rax
  __int64 v3; // rdx
  __int64 v4; // rcx
  bool v5; // r8
  const void *Src; // [rsp+28h] [rbp-30h] BYREF

  Microsoft::Diagnostics::CTenant::CTenant(this);
  *(_QWORD *)this = &Microsoft::Diagnostics::CAriaTenant::`vftable';
  v2 = std::wstring::wstring(&Src, L"Aria");
  Microsoft::Diagnostics::CHeartBeat::CHeartBeat((HKEY)this + 30, (HKEY)v2, 10, 1);
  *((_QWORD *)this + 57) = 0LL;
  *((_QWORD *)this + 58) = 0LL;
  *((_QWORD *)this + 57) = std::_Tree_comp_alloc<std::_Tmap_traits<_GUID,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo,Microsoft::Diagnostics::EventMetadata::CLookupContext::lessGuid,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::EventMetadata::CLookupContext::ProviderInfo>>,0>>::_Buyheadnode(
                             v4,
                             v3,
                             v5);
  if ( Microsoft::Diagnostics::CAriaTenant::ReadFromRegistry(this) )
    Microsoft::Diagnostics::CAriaTenant::BringUpSystems(this);
  return this;
}
