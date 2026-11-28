/*
 * XREFs of ??$destroy@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAV?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@1@@Z @ 0x1800BFC00
 * Callers:
 *     _std::_Uninit_move_std::shared_ptr_Microsoft::Diagnostics::IForwarder______ptr64_std::shared_ptr_Microsoft::Diagnostics::IForwarder______ptr64_std::allocator_std::shared_ptr_Microsoft::Diagnostics::IForwarder____std::shared_ptr_Microsoft::Diagnostics::IForwarder____::_1_::catch$0 @ 0x180091163 (_std--_Uninit_move_std--shared_ptr_Microsoft--Diagnostics--IForwarder______ptr64_std--shared_ptr.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ?_Decwref@_Ref_count_base@std@@QEAAXXZ @ 0x180076F5C (-_Decwref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Destroy@?$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x180077000 (-_Destroy@-$_Ref_count_obj@VCETWForwarder@Diagnostics@Microsoft@@@std@@EEAAXXZ.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>>::destroy<std::shared_ptr<Microsoft::Diagnostics::IForwarder>>(
        __int64 a1,
        __int64 a2)
{
  volatile signed __int32 *v2; // rbx
  void *(__fastcall *v3)(__int64); // rdi

  v2 = *(volatile signed __int32 **)(a2 + 8);
  if ( v2 && _InterlockedExchangeAdd(v2 + 2, 0xFFFFFFFF) == 1 )
  {
    v3 = **(void *(__fastcall ***)(__int64))v2;
    if ( v3 == std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy )
      std::_Ref_count_obj<Microsoft::Diagnostics::CETWForwarder>::_Destroy((__int64)v2);
    else
      v3((__int64)v2);
    std::_Ref_count_base::_Decwref((std::_Ref_count_base *)v2);
  }
}
