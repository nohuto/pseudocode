/*
 * XREFs of ??1?$pair@U_GUID@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C2DC0
 * Callers:
 *     _std::map__GUID_std::shared_ptr_Microsoft::Diagnostics::IForwarder__LessGuid_std::allocator_std::pair__GUID_const__std::shared_ptr_Microsoft::Diagnostics::IForwarder_______::operator[]_::_1_::dtor$1 @ 0x180091101 (_std--map__GUID_std--shared_ptr_Microsoft--Diagnostics--IForwarder__LessGuid_std--a_ea_180091101.c)
 *     _Microsoft::Diagnostics::CThrottleMonitor::EnableAllDisabledProducers_::_1_::dtor$0 @ 0x180091238 (_Microsoft--Diagnostics--CThrottleMonitor--EnableAllDisabledProducers_--_1_--dtor$0.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

void __fastcall std::pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>::~pair<_GUID,std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        __int64 a1)
{
  volatile signed __int32 *v1; // rbx
  void *(__fastcall *v2)(__int64); // rdi

  v1 = *(volatile signed __int32 **)(a1 + 24);
  if ( v1 && _InterlockedExchangeAdd(v1 + 2, 0xFFFFFFFF) == 1 )
  {
    v2 = **(void *(__fastcall ***)(__int64))v1;
    if ( v2 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy((__int64)v1);
    else
      v2((__int64)v1);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v1);
  }
}
