/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@2@@Z @ 0x18003775C
 * Callers:
 *     ?CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV?$shared_ptr@VCScenarioStateModel@Diagnostics@Microsoft@@@std@@@Z @ 0x180038F90 (-CopyStateModel@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAVCScenarioStateModel@23@AEAV-$s.c)
 * Callees:
 *     ??0?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z @ 0x180029900 (--0-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Reserve@?$vector@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@@2@@std@@IEAAX_K@Z @ 0x1800377B4 (-_Reserve@-$vector@V-$shared_ptr@VCTransition@Diagnostics@Microsoft@@@std@@V-$allocator@V-$share.c)
 */

__int64 *__fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::push_back(
        _QWORD *a1,
        __int64 *a2)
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
      result = (__int64 *)std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::_Reserve();
    v5 = (_QWORD *)a1[1];
    if ( v5 )
      goto LABEL_5;
  }
  else
  {
    v6 = (unsigned __int64)a2 - *a1;
    if ( result == (__int64 *)a1[2] )
      result = (__int64 *)std::vector<std::shared_ptr<Microsoft::Diagnostics::CTransition>>::_Reserve();
    v5 = (_QWORD *)a1[1];
    if ( v5 )
    {
      v3 = (__int64 *)(*a1 + (v6 & 0xFFFFFFFFFFFFFFF0uLL));
LABEL_5:
      result = std::shared_ptr<Microsoft::Diagnostics::ITrigger>::shared_ptr<Microsoft::Diagnostics::ITrigger>(v5, v3);
    }
  }
  a1[1] += 16LL;
  return result;
}
