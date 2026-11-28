/*
 * XREFs of ??1ScenarioParsingState@@QEAA@XZ @ 0x180124B5C
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z @ 0x1801253A4 (-Parse@CScenarioDef@Diagnostics@Microsoft@@QEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@_N@Z.c)
 *     _Microsoft::Diagnostics::CScenarioDef::Parse_::_1_::dtor$0 @ 0x180126C31 (_Microsoft--Diagnostics--CScenarioDef--Parse_--_1_--dtor$0.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001F7FC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x1800694AC (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     ?_Tidy@?$vector@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerFilterDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@AEAAXXZ @ 0x180078558 (-_Tidy@-$vector@V-$unique_ptr@VITriggerFilterDef@Diagnostics@Microsoft@@U-$default_delete@VITrig.c)
 */

void __fastcall ScenarioParsingState::~ScenarioParsingState(ScenarioParsingState *this)
{
  __int64 v1; // rdi
  __int64 v3; // rbp
  std::_Ref_count_base **v4; // rsi

  v1 = *((_QWORD *)this + 12);
  if ( v1 )
  {
    v3 = *((_QWORD *)this + 13);
    if ( v1 != v3 )
    {
      v4 = (std::_Ref_count_base **)(v1 + 16);
      do
      {
        if ( *v4 )
          std::_Ref_count_base::_Decref(*v4);
        v1 += 32LL;
        v4 += 4;
      }
      while ( v1 != v3 );
    }
    std::_Deallocate(*((char **)this + 12), (__int64)(*((_QWORD *)this + 14) - *((_QWORD *)this + 12)) >> 5, 0x20uLL);
    *((_QWORD *)this + 12) = 0LL;
    *((_QWORD *)this + 13) = 0LL;
    *((_QWORD *)this + 14) = 0LL;
  }
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((__int64)this + 72);
  std::vector<std::unique_ptr<Microsoft::Diagnostics::ITriggerFilterDef>>::_Tidy((__int64)this + 48);
  std::wstring::_Tidy_deallocate_only((__int64)this + 16);
}
