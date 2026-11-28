/*
 * XREFs of ?AddTrace@CTraceManager@Diagnostics@Microsoft@@QEAA_KW4TraceSlotType@23@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_K_N4W4TracePriority@23@@Z @ 0x1800D2334
 * Callers:
 *     ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D494C (-ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingError.c)
 *     ?Parse@CStartTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012C660 (-Parse@CStartTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@.c)
 *     ?Parse@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x18012E080 (-Parse@CToggleTraceAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23.c)
 *     ?Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1801311D0 (-Parse@CToggleTraceWithCustomFilterAction@Diagnostics@Microsoft@@UEAAJAEAVCXMLFacade@23@PEAVCPar.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_KV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBU_GUID@@_K_N3W4TracePriority@23@@Z @ 0x1800F152C (-AddTrace@CTraceSlot@Diagnostics@Microsoft@@QEAA_KV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CTraceManager::AddTrace(
        __int64 a1,
        unsigned int a2,
        _QWORD *a3,
        int a4,
        __int64 a5,
        char a6,
        char a7,
        int a8)
{
  __int64 v10; // r14
  int v12; // eax
  __int64 v13; // rdi
  const char *v14; // r9
  __int64 v16; // [rsp+50h] [rbp-48h] BYREF
  _QWORD *v17; // [rsp+70h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v10 = a2;
  v17 = a3;
  try
  {
    v12 = std::wstring::wstring((__int64)&v16, a3);
    v13 = Microsoft::Diagnostics::CTraceSlot::AddTrace(*(_QWORD *)(a1 + 8 * v10 + 8), v12, a4, a5, a6, a7, a8);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x30,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\TraceManager.h",
      v14);
    std::wstring::_Tidy(v17, 1, 0LL);
    return 0LL;
  }
  std::wstring::_Tidy(a3, 1, 0LL);
  return v13;
}
