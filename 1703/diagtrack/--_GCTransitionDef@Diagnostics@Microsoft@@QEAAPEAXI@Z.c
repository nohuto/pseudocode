/*
 * XREFs of ??_GCTransitionDef@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180124D34
 * Callers:
 *     ??1?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x180124634 (--1-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransitionDef@Diagnos.c)
 *     _std::vector_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef____std::allocator_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef_______::emplace_back_std::unique_ptr_Microsoft::Diagnostics::CTransitionDef_std::default_delete_Microsoft::Diagnostics::CTransitionDef______::_1_::catch$110 @ 0x180135E8B (_std--vector_std--unique_ptr_Microsoft--Diagnostics--CTransitionDef_std--default_delete_Microsof.c)
 *     ?Parse@CStateDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCScenarioStateModelDef@23@PEAVCParsingErrorInfo@23@@Z @ 0x180135F3C (-Parse@CStateDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@AEAUScenarioParsingState@@PEAVCSc.c)
 * Callees:
 *     ?_Tidy_deallocate_only@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180046500 (-_Tidy_deallocate_only@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@AEAAXXZ @ 0x18012A21C (-_Tidy@-$vector@U-$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@.c)
 */

Microsoft::Diagnostics::CTransitionDef *__fastcall Microsoft::Diagnostics::CTransitionDef::`scalar deleting destructor'(
        Microsoft::Diagnostics::CTransitionDef *this)
{
  char *v2; // rcx

  std::vector<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>::_Tidy((char *)this + 80);
  v2 = (char *)*((_QWORD *)this + 7);
  if ( v2 )
  {
    std::_Deallocate(v2, (__int64)(*((_QWORD *)this + 9) - (_QWORD)v2) >> 4, 0x10uLL);
    *((_QWORD *)this + 7) = 0LL;
    *((_QWORD *)this + 8) = 0LL;
    *((_QWORD *)this + 9) = 0LL;
  }
  std::wstring::_Tidy_deallocate_only((__int64)this);
  operator delete(this);
  return this;
}
