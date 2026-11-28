/*
 * XREFs of ??1?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@QEAA@XZ @ 0x18012F838
 * Callers:
 *     _std::_Uninit_move_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair__________ptr64_std::allocator_std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________std::pair_unsigned_long_std::vector_ValueTypePair_std::allocator_ValueTypePair________::_1_::catch$0 @ 0x18012F641 (_std--_Uninit_move_std--pair_unsigned_long_std--vector_ValueTypePair_std--allocator_ValueTypePai.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180132B6C (-ParseFilter@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PE.c)
 *     _Microsoft::Diagnostics::CToggleTraceWithCustomFilterAction::ParseFilter_::_1_::dtor$2 @ 0x180133331 (_Microsoft--Diagnostics--CToggleTraceWithCustomFilterAction--ParseFilter_--_1_--dtor$2.c)
 *     ?_Destroy@?$vector@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@V?$allocator@U?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@KV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@@2@0@Z @ 0x180133794 (-_Destroy@-$vector@U-$pair@KV-$vector@UValueTypePair@@V-$allocator@UValueTypePair@@@std@@@std@@@.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Destroy@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@Z @ 0x1801337CC (-_Destroy@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAXPEAUPropertyKey@@0@.c)
 */

void __fastcall std::pair<unsigned long,std::vector<ValueTypePair>>::~pair<unsigned long,std::vector<ValueTypePair>>(
        __int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 8);
  if ( v1 )
  {
    std::vector<PropertyKey>::_Destroy(a1, v1, *(_QWORD *)(a1 + 16));
    std::_Deallocate(*(char **)(a1 + 8), (*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 8)) / 40LL, 0x28uLL);
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
    *(_QWORD *)(a1 + 24) = 0LL;
  }
}
