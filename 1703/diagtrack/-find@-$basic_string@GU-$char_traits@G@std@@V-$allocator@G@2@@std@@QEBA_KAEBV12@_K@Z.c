/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KAEBV12@_K@Z @ 0x1800472E8
 * Callers:
 *     ?FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@@Z @ 0x18001540C (-FindTracesByWildcardName@CTraceManager@Diagnostics@Microsoft@@SAJPEBGAEAV-$vector@V-$basic_stri.c)
 *     std::_Func_impl__lambda_b5b5d09def39db4a9059b6dbcc8e49aa__std::allocator_int__bool_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short____const_&___ptr64_::_Do_call @ 0x180018B70 (std--_Func_impl__lambda_b5b5d09def39db4a9059b6dbcc8e49aa__std--allocator_int__bool__ea_180018B70.c)
 *     ?ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@1@Z @ 0x180162354 (-ReplaceAll@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std@@V-$.c)
 *     ?DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM_PROCESS_INFORMATION@@K@Z @ 0x18017D364 (-DumpProcessInfo@CGetMemoryInfoActionDef@Diagnostics@Microsoft@@AEBAXAEAUIXmlWriter@@PEAU_SYSTEM.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4MathOperator@Filters@23@00010W4_TDH_IN_TYPE@@W4ComparisonOperator@723@@Z @ 0x180198AC0 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180198AC0.c)
 * Callees:
 *     ??$_Traits_find@U?$char_traits@G@std@@_K@std@@YA_KQEBG_K101@Z @ 0x18006E060 (--$_Traits_find@U-$char_traits@G@std@@_K@std@@YA_KQEBG_K101@Z.c)
 */

__int64 __fastcall std::wstring::find(_QWORD *a1, _QWORD *a2, int a3)
{
  __int64 *v3; // rax
  _QWORD *v4; // r10

  v3 = a2 + 2;
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v4 = a1 + 2;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  return std::_Traits_find<std::char_traits<unsigned short>,unsigned __int64>((_DWORD)a1, *v4, a3, (_DWORD)a2, *v3);
}
