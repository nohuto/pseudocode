/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180117FD8
 * Callers:
 *     ?CheckAllowedList@CGetFileAction@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@00@Z @ 0x180118854 (-CheckAllowedList@CGetFileAction@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     _Microsoft::Diagnostics::CGetFileAction::CheckAllowedList_::_1_::dtor$1 @ 0x1801189C6 (_Microsoft--Diagnostics--CGetFileAction--CheckAllowedList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetFileAction::CheckAllowedList_::_1_::dtor$2 @ 0x1801189EF (_Microsoft--Diagnostics--CGetFileAction--CheckAllowedList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetFileAction::CheckAllowedList_::_1_::dtor$3 @ 0x180118A15 (_Microsoft--Diagnostics--CGetFileAction--CheckAllowedList_--_1_--dtor$3.c)
 *     ?ExpandAllowedListEnvironmentString@CGetFileAction@Diagnostics@Microsoft@@AEAAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x180119188 (-ExpandAllowedListEnvironmentString@CGetFileAction@Diagnostics@Microsoft@@AEAAXAEAV-$basic_strin.c)
 *     _Microsoft::Diagnostics::CGetFileAction::ExpandAllowedListEnvironmentString_::_1_::dtor$2 @ 0x18011932D (_Microsoft--Diagnostics--CGetFileAction--ExpandAllowedListEnvironmentString_--_1_--dtor$2.c)
 *     ?CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0W4FilterMathOperator@23@00010W4_TDH_IN_TYPE@@W4FilterComparisonOperator@23@@Z @ 0x180141204 (-CompareFieldsWithType@CFieldComparator@Diagnostics@Microsoft@@SAJAEBV-$basic_strin_ea_180141204.c)
 *     _Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType_::_1_::dtor$0_0 @ 0x18014171E (_Microsoft--Diagnostics--CFieldComparator--CompareFieldsWithType_--_1_--dtor$0_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18011E628 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 (__fastcall ***__fastcall std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::~basic_regex<unsigned short,std::regex_traits<unsigned short>>(
        __int64 a1))(_QWORD, __int64)
{
  __int64 (__fastcall ***result)(_QWORD, __int64); // rax
  __int64 v3; // rcx

  result = (__int64 (__fastcall ***)(_QWORD, __int64))std::basic_regex<unsigned short,std::regex_traits<unsigned short>>::_Tidy(a1);
  v3 = *(_QWORD *)(a1 + 32);
  if ( v3 )
  {
    result = (__int64 (__fastcall ***)(_QWORD, __int64))(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    if ( result )
      return (__int64 (__fastcall ***)(_QWORD, __int64))(**result)(result, 1LL);
  }
  return result;
}
