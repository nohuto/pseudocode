/*
 * XREFs of ??$destroy@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@?$_Wrap_alloc@V?$allocator@V?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAAXPEAV?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@1@@Z @ 0x1800DB078
 * Callers:
 *     ?EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z @ 0x180048240 (-EtwEventCallback@CETWConsumer@Diagnostics@Microsoft@@AEAAXPEAU_EVENT_RECORD@@_N@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Wrap_alloc<std::allocator<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>>::destroy<std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>>(
        __int64 a1,
        __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 8);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2, a2);
}
