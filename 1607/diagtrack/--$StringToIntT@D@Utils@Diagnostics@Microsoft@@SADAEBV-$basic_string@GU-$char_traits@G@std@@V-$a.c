/*
 * XREFs of ??$StringToIntT@D@Utils@Diagnostics@Microsoft@@SADAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18012F5A0
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x1800D2C20 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     ?Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x180123A50 (-Parse@CGetProcessDumpAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo.c)
 *     ?FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@UValueTypePair@@V?$allocator@UValueTypePair@@@std@@@std@@PEAEKPEAV?$function@$$A6AJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z@5@@Z @ 0x1801306A0 (-FillBinaryBlobFromValueTypePairs@Utils@Diagnostics@Microsoft@@SAJAEBV-$vector@UValueTypePair@@V.c)
 *     ??$IntTCompareFields@D@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x18013FE64 (--$IntTCompareFields@D@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ??$IntTCompareFields@F@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x18013FF30 (--$IntTCompareFields@F@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ??$IntTCompareFields@J@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x18013FFFC (--$IntTCompareFields@J@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_tr.c)
 *     ??$IntTCompareFields@_J@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@12@_J0012@Z @ 0x1801400BC (--$IntTCompareFields@_J@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$char_t.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180141204 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180141204.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::StringToIntT<char>(const wchar_t *a1)
{
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    a1 = *(const wchar_t **)a1;
  return _wcstoi64(a1, 0LL, 0);
}
