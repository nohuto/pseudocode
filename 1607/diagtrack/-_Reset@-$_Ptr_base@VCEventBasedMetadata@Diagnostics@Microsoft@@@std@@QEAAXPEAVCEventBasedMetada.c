/*
 * XREFs of ?_Reset@?$_Ptr_base@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAAXPEAVCEventBasedMetadata@Diagnostics@Microsoft@@PEAV_Ref_count_base@2@@Z @ 0x18004C924
 * Callers:
 *     ??$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA?AV?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@0@AEBV?$shared_ptr@VCMetadata@Diagnostics@Microsoft@@@0@@Z @ 0x180002F5C (--$static_pointer_cast@VCEventBasedMetadata@Diagnostics@Microsoft@@VCMetadata@23@@std@@YA-AV-$sh.c)
 *     ??$_Buynode@PEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@?$_Tree_comp_alloc@V?$_Tmap_traits@PEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@U?$less@PEAX@2@V?$allocator@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@@2@$0A@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@QEAXV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@$$QEAPEAXAEAV?$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@1@@Z @ 0x180002FEC (--$_Buynode@PEAXAEAV-$shared_ptr@VCRegistryBasedMetadata@Diagnostics@Microsoft@@@std@@@-$_Tree_c.c)
 *     ??0?$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180005598 (--0-$shared_ptr@VCEventBasedMetadata@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Ptr_base<Microsoft::Diagnostics::CEventBasedMetadata>::_Reset(_QWORD *a1, __int64 a2, __int64 a3)
{
  std::_Ref_count_base *v6; // rcx

  if ( a3 )
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 8));
  v6 = (std::_Ref_count_base *)a1[1];
  if ( v6 )
    std::_Ref_count_base::_Decref(v6);
  a1[1] = a3;
  *a1 = a2;
}
