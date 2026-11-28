/*
 * XREFs of ?_Reset@?$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetadata@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x180082F98
 * Callers:
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180025D10 (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ??$_Buynode@PEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree_buy@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x18006959C (--$_Buynode@PEAXAEAV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree_b.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180045FAC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Microsoft::Diagnostics::CEventBasedMetadata>::_Reset(
        __int64 *a1,
        __int64 a2,
        __int64 a3)
{
  std::_Ref_count_base *v6; // rcx

  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 8));
  v6 = (std::_Ref_count_base *)a1[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6, a2);
  a1[1] = a3;
  *a1 = a2;
}
