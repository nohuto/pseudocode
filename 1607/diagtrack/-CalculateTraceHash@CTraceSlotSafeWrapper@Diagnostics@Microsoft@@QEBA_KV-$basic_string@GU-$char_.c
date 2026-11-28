/*
 * XREFs of ?CalculateTraceHash@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F04E4
 * Callers:
 *     ?Parse@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012B8C0 (-Parse@CSnapTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 *     ?Parse@CStopTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012D5F0 (-Parse@CStopTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?CalculateTraceHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F1818 (-CalculateTraceHash@CTraceSlot@Diagnostics@Microsoft@@QEBA_KV-$basic_string@GU-$char_traits@G@st.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceSlotSafeWrapper::CalculateTraceHash(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rdi
  const char *v6; // r9
  __int64 v8; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v9; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v9 = a2;
  try
  {
    v3 = std::wstring::wstring((__int64)&v8, a2);
    v5 = Microsoft::Diagnostics::CTraceSlot::CalculateTraceHash(v4, v3);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x20,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v6);
    std::wstring::_Tidy(v9, 1, 0LL);
    return 0LL;
  }
  std::wstring::_Tidy(a2, 1, 0LL);
  return v5;
}
