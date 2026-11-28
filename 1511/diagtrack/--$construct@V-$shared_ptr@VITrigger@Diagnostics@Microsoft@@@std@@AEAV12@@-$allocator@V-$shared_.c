/*
 * XREFs of ??$construct@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@AEAV12@@?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@std@@QEAAXPEAV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@1@AEAV21@@Z @ 0x18003540C
 * Callers:
 *     ?Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV?$vector@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@@2@@std@@_N@Z @ 0x180053620 (-Parse@CScenarioDef@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@AEAV-.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 */

_QWORD *__fastcall std::allocator<std::shared_ptr<Microsoft::Diagnostics::ITrigger>>::construct<std::shared_ptr<Microsoft::Diagnostics::ITrigger>,std::shared_ptr<Microsoft::Diagnostics::ITrigger> &>(
        __int64 a1,
        _QWORD *a2,
        __int64 *a3)
{
  _QWORD *result; // rax

  result = a2;
  if ( a2 )
    return std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(a2, a3);
  return result;
}
