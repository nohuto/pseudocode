/*
 * XREFs of ??1?$pair@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@QEAA@XZ @ 0x180034BDC
 * Callers:
 *     ??A?$unordered_map@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@UTriggerHash@Diagnostics@Microsoft@@UTriggerPred@56@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unordered_set@U_GUID@@UHashGuid@Utils@Diagnostics@Microsoft@@ULessGuid@@V?$allocator@U_GUID@@@std@@@1@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@@Z @ 0x180036BD8 (--A-$unordered_map@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@U_GUID@.c)
 *     _std::unordered_map_std::shared_ptr_Microsoft::Diagnostics::ITrigger__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID____Microsoft::Diagnostics::TriggerHash_Microsoft::Diagnostics::TriggerPred_std::allocator_std::pair_std::shared_ptr_Microsoft::Diagnostics::ITrigger__const__std::unordered_set__GUID_Microsoft::Diagnostics::Utils::HashGuid_LessGuid_std::allocator__GUID_________::operator[]_::_1_::dtor$1 @ 0x18009277D (_std--unordered_map_std--shared_ptr_Microsoft--Diagnostics--ITrigger__std--unordere_ea_18009277D.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Tidy@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAAXXZ @ 0x1800092DC (-_Tidy@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBV-$ba.c)
 *     ?clear@?$list@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@QEAAXXZ @ 0x180035280 (-clear@-$list@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>::~pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::HashGuid,LessGuid,std::allocator<_GUID>>>(
        __int64 a1)
{
  volatile signed __int32 *v2; // rbx
  void (__fastcall *v3)(volatile signed __int32 *); // rdi

  std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<std::wstring const,std::vector<std::pair<unsigned __int64,Microsoft::Diagnostics::TriggerSettings>>>>>>>>>::_Tidy(a1 + 32);
  std::list<_GUID>::clear(a1 + 16);
  operator delete(*(void **)(a1 + 16));
  v2 = *(volatile signed __int32 **)(a1 + 8);
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = **(void (__fastcall ***)(volatile signed __int32 *))v2;
    if ( (char *)v3 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy(v2);
    }
    else if ( (char *)v3 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy(v2);
    }
    else
    {
      v3(v2);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v2);
  }
}
