/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VIAction@Diagnostics@Microsoft@@@2@@Z @ 0x18007380C
 * Callers:
 *     ?ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecutionType@@PEAVCParsingErrorInfo@23@@Z @ 0x1800724CC (-ParseEscalationActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@W4ActionExecu.c)
 *     ?ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800CB654 (-ParseSetupActions@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ??0?$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x18002231C (--0-$shared_ptr@VCETWTrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x18007385C (-_Reserve@-$vector@V-$shared_ptr@VIAction@Diagnostics@Microsoft@@@std@@V-$allocator@V-$shared_pt.c)
 */

__int64 *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::push_back(_QWORD *a1, __int64 *a2)
{
  __int64 *result; // rax
  __int64 *v3; // rdi
  _QWORD *v5; // rcx
  unsigned __int64 v6; // rdi

  result = (__int64 *)a1[1];
  v3 = a2;
  if ( a2 >= result || *a1 > (unsigned __int64)a2 )
  {
    if ( result == (__int64 *)a1[2] )
      result = (__int64 *)std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve();
    v5 = (_QWORD *)a1[1];
    if ( v5 )
      goto LABEL_5;
  }
  else
  {
    v6 = (unsigned __int64)a2 - *a1;
    if ( result == (__int64 *)a1[2] )
      result = (__int64 *)std::vector<std::shared_ptr<Microsoft::Diagnostics::IAction>>::_Reserve();
    v5 = (_QWORD *)a1[1];
    if ( v5 )
    {
      v3 = (__int64 *)(*a1 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_5:
      result = std::shared_ptr<Microsoft::Diagnostics::CETWTrigger>::shared_ptr<Microsoft::Diagnostics::CETWTrigger>(
                 v5,
                 v3);
    }
  }
  a1[1] += 16LL;
  return result;
}
