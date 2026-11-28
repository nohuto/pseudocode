/*
 * XREFs of ??1?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800C2ED4
 * Callers:
 *     _std::_Uninit_move_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter________ptr64_std::allocator_std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______std::pair_bool_std::shared_ptr_Microsoft::Diagnostics::IFilter______::_1_::catch$0 @ 0x1800C2A2E (_std--_Uninit_move_std--pair_bool_std--shared_ptr_Microsoft--Diagnostics--IFilter________ptr64_s.c)
 *     ?SetTransitionFilters@CTransition@Diagnostics@Microsoft@@QEAAXAEBV?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEBV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x1800C4794 (-SetTransitionFilters@CTransition@Diagnostics@Microsoft@@QEAAXAEBV-$vector@U-$pair@_NV-$shared_p.c)
 *     _Microsoft::Diagnostics::CTransition::SetTransitionFilters_::_1_::dtor$0 @ 0x1800C4888 (_Microsoft--Diagnostics--CTransition--SetTransitionFilters_--_1_--dtor$0.c)
 *     ?_Destroy@?$vector@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@IEAAXPEAU?$pair@_NV?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@2@0@Z @ 0x1800C5620 (-_Destroy@-$vector@U-$pair@_NV-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@@std@@V-$alloca.c)
 *     ?Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModel@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D9144 (-Parse@CTransition@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVC.c)
 *     _Microsoft::Diagnostics::CTransition::Parse_::_1_::dtor$13 @ 0x1800D99BE (_Microsoft--Diagnostics--CTransition--Parse_--_1_--dtor$13.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>::~pair<bool,std::shared_ptr<Microsoft::Diagnostics::IFilter>>(
        __int64 a1)
{
  std::_Ref_count_base *v1; // rcx

  v1 = *(std::_Ref_count_base **)(a1 + 16);
  if ( v1 )
    std::_Ref_count_base::_Decref(v1);
}
