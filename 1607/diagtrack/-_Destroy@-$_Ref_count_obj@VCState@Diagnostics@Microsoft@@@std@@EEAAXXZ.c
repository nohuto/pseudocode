/*
 * XREFs of ?_Destroy@?$_Ref_count_obj@VCState@Diagnostics@Microsoft@@@std@@EEAAXXZ @ 0x1800C14C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@2@0@Z @ 0x1800030B4 (-_Destroy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::_Ref_count_obj<Microsoft::Diagnostics::CState>::_Destroy(__int64 a1)
{
  std::_Ref_count_base **v1; // rdx

  v1 = *(std::_Ref_count_base ***)(a1 + 24);
  if ( v1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy(
      a1,
      v1,
      *(std::_Ref_count_base ***)(a1 + 32));
    std::_Deallocate(*(char **)(a1 + 24), (__int64)(*(_QWORD *)(a1 + 40) - *(_QWORD *)(a1 + 24)) >> 4, 0x10uLL);
    *(_QWORD *)(a1 + 24) = 0LL;
    *(_QWORD *)(a1 + 32) = 0LL;
    *(_QWORD *)(a1 + 40) = 0LL;
  }
}
