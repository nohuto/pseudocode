/*
 * XREFs of ?WriteStringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800AA0BC
 * Callers:
 *     ?SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z @ 0x1800A9850 (-SendDatabaseCorruptionReport@CWERLoggerBase@Diagnostics@Microsoft@@QEAAJJ@Z.c)
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DC61C (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 *     ?Execute@CGetKernelDumpAction@Diagnostics@Microsoft@@UEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVCInFlightScenario@23@PEAVCWideStringStream@23@AEAVEscalationWorkItemState@23@@Z @ 0x18013D8D0 (-Execute@CGetKernelDumpAction@Diagnostics@Microsoft@@UEAAJV-$basic_string@GU-$char_traits@G@std@.c)
 * Callees:
 *     ?WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@K@Z @ 0x180021600 (-WideStringToMultiByteString@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@DU-$char_traits@D@.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x180021EE0 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     ?WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180085748 (-WriteUTF8StringToFile@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@DU-$char_traits@D@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::WriteStringToFile(const WCHAR *a1, const WCHAR *a2)
{
  _QWORD v4[4]; // [rsp+20h] [rbp-38h] BYREF

  Microsoft::Diagnostics::Utils::WideStringToMultiByteString(v4, a2, 0xFDE9u);
  LODWORD(a1) = Microsoft::Diagnostics::Utils::WriteUTF8StringToFile(a1, (__int64)v4);
  std::string::_Tidy(v4, 1, 0LL);
  return (unsigned int)a1;
}
