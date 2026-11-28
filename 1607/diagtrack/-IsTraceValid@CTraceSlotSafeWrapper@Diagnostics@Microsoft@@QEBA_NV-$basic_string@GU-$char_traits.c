/*
 * XREFs of ?IsTraceValid@CTraceSlotSafeWrapper@Diagnostics@Microsoft@@QEBA_NV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F0954
 * Callers:
 *     ?ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingErrorInfo@23@@Z @ 0x1800D494C (-ParseAlwaysOnTrace@CScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVCXMLFacade@23@PEAVCParsingError.c)
 * Callees:
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18002DD50 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@AEBV01@@Z @ 0x18002E574 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@AEBV01@@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800F18C0 (-DecodeStringFromBase64@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@GU-$char_traits@G@std.c)
 */

// Hidden C++ exception states: #wind=2
bool __fastcall Microsoft::Diagnostics::CTraceSlotSafeWrapper::IsTraceValid(__int64 a1, _QWORD *a2)
{
  bool v3; // si
  const char *v4; // r9
  _QWORD *v6; // [rsp+20h] [rbp-48h]
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  _QWORD *v8; // [rsp+50h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v8 = a2;
  try
  {
    v6 = (_QWORD *)std::wstring::wstring((__int64)&v7, a2);
    v3 = (int)Microsoft::Diagnostics::Utils::DecodeStringFromBase64(v6) >= 0;
    std::wstring::_Tidy(v6, 1, 0LL);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x36,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\traceslotsafewrapper.cpp",
      v4);
    std::wstring::_Tidy(v8, 1, 0LL);
    return 0;
  }
  std::wstring::_Tidy(a2, 1, 0LL);
  return v3;
}
