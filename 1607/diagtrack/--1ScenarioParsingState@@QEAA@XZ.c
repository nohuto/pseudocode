/*
 * XREFs of ??1ScenarioParsingState@@QEAA@XZ @ 0x1800D223C
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x1800D2C20 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 *     _Microsoft::Diagnostics::CScenarioDef::Parse_::_1_::dtor$0 @ 0x1800D4658 (_Microsoft--Diagnostics--CScenarioDef--Parse_--_1_--dtor$0.c)
 * Callees:
 *     ?_Destroy@?$vector@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAXPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@2@0@Z @ 0x1800030B4 (-_Destroy@-$vector@V-$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@V-$allocator@V-$sh.c)
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180046354 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 */

void __fastcall ScenarioParsingState::~ScenarioParsingState(ScenarioParsingState *this)
{
  std::_Ref_count_base **v1; // rdx

  v1 = (std::_Ref_count_base **)*((_QWORD *)this + 3);
  if ( v1 )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::CacheTraceInfo>>::_Destroy(
      (__int64)this,
      v1,
      *((std::_Ref_count_base ***)this + 4));
    std::_Deallocate(*((char **)this + 3), (__int64)(*((_QWORD *)this + 5) - *((_QWORD *)this + 3)) >> 4, 0x10uLL);
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
    *((_QWORD *)this + 5) = 0LL;
  }
  std::vector<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::_Tidy((__int64 *)this);
}
