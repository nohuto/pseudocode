/*
 * XREFs of ??$destroy@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@1@@Z @ 0x1800BFFA8
 * Callers:
 *     ?_Destroy_if_not_nil@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@PEAX@2@@Z @ 0x1800C09A8 (-_Destroy_if_not_nil@-$_Tree@V-$_Tmap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U?$less@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@@std@@@std@@@std@@@2@@Z @ 0x1800C10F8 (-erase@-$_Tree@V-$_Tmap_traits@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@U_GUID@@U-$l.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Destroy@?$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180044000 (-_Destroy@-$_Ref_count@VITrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x18004AFA0 (-_Destroy@-$_Ref_count_obj@VCETWTrigger@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>,void *>>>::destroy<std::pair<std::shared_ptr<Microsoft::Diagnostics::ITrigger> const,_GUID>>(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  void (__fastcall *v3)(volatile signed __int32 *); // rdi

  v2 = *(volatile signed __int32 **)(a2 + 8);
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = **(void (__fastcall ***)(volatile signed __int32 *))v2;
    if ( (char *)v3 == (char *)std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy )
    {
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWTrigger>::_Destroy((__int64)v2);
    }
    else if ( (char *)v3 == (char *)std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy )
    {
      std::_Ref_count<Microsoft::Diagnostics::ITrigger>::_Destroy((__int64)v2);
    }
    else
    {
      v3(v2);
    }
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v2);
  }
}
