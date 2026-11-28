/*
 * XREFs of ?_Tidy@?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@AEAAXXZ @ 0x18018DFB8
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey___::vector_Microsoft::Diagnostics::PropertyKey_std::allocator_Microsoft::Diagnostics::PropertyKey____::_1_::dtor$0 @ 0x18012BC2F (_std--vector_Microsoft--Diagnostics--PropertyKey_std--allocator_Microsoft--Diagnost_ea_18012BC2F.c)
 *     _Microsoft::Diagnostics::CTransitionDef::ParseSelectFieldsAttribute_::_1_::dtor$10 @ 0x18012D334 (_Microsoft--Diagnostics--CTransitionDef--ParseSelectFieldsAttribute_--_1_--dtor$10.c)
 *     _Microsoft::Diagnostics::CSinglePropertyFilterDef::CSinglePropertyFilterDef_::_1_::dtor$2 @ 0x18013F779 (_Microsoft--Diagnostics--CSinglePropertyFilterDef--CSinglePropertyFilterDef_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::ITriggerInst::GetTopLevelPropertyAsString_::_1_::dtor$0 @ 0x18015837A (_Microsoft--Diagnostics--ITriggerInst--GetTopLevelPropertyAsString_--_1_--dtor$0.c)
 *     ?ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18018CAD4 (-ParseFilter@CToggleTraceWithCustomFilterActionDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall std::vector<ValueTypePair>::_Tidy(__int64 a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(char **)(a1 + 8);
    while ( v1 != v3 )
    {
      std::wstring::_Tidy_deallocate_only((__int64)v1);
      v1 += 40;
    }
    std::_Deallocate(*(char **)a1, (*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) / 40LL, 0x28uLL);
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
