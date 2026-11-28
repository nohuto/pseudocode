/*
 * XREFs of ?_Freenode@?$_List_buy@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXPEAU?$_List_node@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@PEAX@2@@Z @ 0x180097574
 * Callers:
 *     ??1?$list@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA@XZ @ 0x180093960 (--1-$list@V-$shared_ptr@VCWorkItem@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_ptr@VCWor.c)
 *     ??1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ @ 0x180093B78 (--1CEscalationEngine@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_WORK@@@Z @ 0x1800CB5F0 (-WorkerCallback@CEscalationEngine@Diagnostics@Microsoft@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_List_buy<std::shared_ptr<Microsoft::Diagnostics::CWorkItem>>::_Freenode(__int64 a1, __int64 a2)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a2 + 24);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  std::_Deallocate((char *)a2, 1uLL, 0x20uLL);
}
