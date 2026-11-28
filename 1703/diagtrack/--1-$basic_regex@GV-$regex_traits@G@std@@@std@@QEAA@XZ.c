/*
 * XREFs of ??1?$basic_regex@GV?$regex_traits@G@std@@@std@@QEAA@XZ @ 0x180175FE0
 * Callers:
 *     _Microsoft::Diagnostics::CGetFileActionDef::CheckAllowedList_::_1_::dtor$1 @ 0x1801766AB (_Microsoft--Diagnostics--CGetFileActionDef--CheckAllowedList_--_1_--dtor$1.c)
 *     _Microsoft::Diagnostics::CGetFileActionDef::CheckAllowedList_::_1_::dtor$2 @ 0x1801766D4 (_Microsoft--Diagnostics--CGetFileActionDef--CheckAllowedList_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CGetFileActionDef::CheckAllowedList_::_1_::dtor$3 @ 0x1801766FA (_Microsoft--Diagnostics--CGetFileActionDef--CheckAllowedList_--_1_--dtor$3.c)
 *     _Microsoft::Diagnostics::CGetFileActionDef::ExpandAllowedListEnvironmentString_::_1_::dtor$2 @ 0x1801768C0 (_Microsoft--Diagnostics--CGetFileActionDef--ExpandAllowedListEnvironmentString_--_1_--dtor$2.c)
 *     _Microsoft::Diagnostics::CFieldComparator::CompareFieldsWithType_::_1_::dtor$0_0 @ 0x180199041 (_Microsoft--Diagnostics--CFieldComparator--CompareFieldsWithType_--_1_--dtor$0_0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180088E70 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy@?$basic_regex@GV?$regex_traits@G@std@@@std@@AEAAXXZ @ 0x18017B708 (-_Tidy@-$basic_regex@GV-$regex_traits@G@std@@@std@@AEAAXXZ.c)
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
