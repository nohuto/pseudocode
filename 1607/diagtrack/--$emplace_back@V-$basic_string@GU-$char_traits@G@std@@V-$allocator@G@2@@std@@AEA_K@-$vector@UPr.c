/*
 * XREFs of ??$emplace_back@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEA_K@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@AEA_K@Z @ 0x1800E2C18
 * Callers:
 *     ?ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@K@Z @ 0x1800E4FE0 (-ParsePropertySelector@CDualPropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCPa.c)
 *     ?ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800EC624 (-ParsePropertySelector@CSinglePropertyFilter@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVC.c)
 * Callees:
 *     ??0PropertyKey@@QEAA@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K@Z @ 0x1800E315C (--0PropertyKey@@QEAA@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@_K@Z.c)
 *     ?_Reserve@?$vector@UPropertyKey@@V?$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z @ 0x1800E5E14 (-_Reserve@-$vector@UPropertyKey@@V-$allocator@UPropertyKey@@@std@@@std@@IEAAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::vector<PropertyKey>::emplace_back<std::wstring,unsigned __int64 &>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  __int64 result; // rax
  __int64 v7; // rcx

  result = *(_QWORD *)(a1 + 16);
  if ( *(_QWORD *)(a1 + 8) == result )
    result = std::vector<PropertyKey>::_Reserve(a1);
  v7 = *(_QWORD *)(a1 + 8);
  if ( v7 )
    result = PropertyKey::PropertyKey(v7, a2, *a3);
  *(_QWORD *)(a1 + 8) += 40LL;
  return result;
}
