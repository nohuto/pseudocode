/*
 * XREFs of ?FindFirstTraceHashByScenarioId@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KAEBU_GUID@@@Z @ 0x1800F05A0
 * Callers:
 *     ?Parse@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012ACD0 (-Parse@CSnapAlwaysOnTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorI.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800075B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??1?$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ @ 0x18007CBF0 (--1-$shared_ptr@VIFilter@Diagnostics@Microsoft@@@std@@QEAA@XZ.c)
 *     ?FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800F1F18 (-FindTraceByScenarioIdAndHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$shar.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 __fastcall Microsoft::Diagnostics::CTraceSlotSafeWrapper::FindFirstTraceHashByScenarioId(
        Microsoft::Diagnostics::CTraceSlotSafeWrapper *this,
        const struct _GUID *a2)
{
  unsigned __int64 v2; // rbx
  const char *v3; // r9
  unsigned __int64 v4; // rdi
  unsigned __int64 result; // rax
  _OWORD v6[2]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v8; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v6[0] = 0LL;
    v2 = 0LL;
    v8 = 0LL;
    if ( (unsigned __int8)Microsoft::Diagnostics::CTraceSlot::FindTraceByScenarioIdAndHash(*(_QWORD *)this, a2, &v8, v6) )
    {
      v4 = *(_QWORD *)(*(_QWORD *)&v6[0] + 16LL);
      if ( *((_QWORD *)&v6[0] + 1) )
        std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v6[0] + 1));
      v2 = v4;
    }
    else
    {
      std::shared_ptr<Microsoft::Diagnostics::IFilter>::~shared_ptr<Microsoft::Diagnostics::IFilter>(v6);
    }
    result = v2;
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x59,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v3);
    return 0LL;
  }
  return result;
}
