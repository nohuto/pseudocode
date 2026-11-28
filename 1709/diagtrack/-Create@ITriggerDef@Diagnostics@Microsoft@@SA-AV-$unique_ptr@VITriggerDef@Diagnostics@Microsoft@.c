/*
 * XREFs of ?Create@ITriggerDef@Diagnostics@Microsoft@@SA?AV?$unique_ptr@VITriggerDef@Diagnostics@Microsoft@@U?$default_delete@VITriggerDef@Diagnostics@Microsoft@@@std@@@std@@PEBG@Z @ 0x180134B00
 * Callers:
 *     ?ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState@23@PEAVParsingErrorInfo@23@@Z @ 0x1800F3790 (-ParseTriggers@ScenarioDef@Diagnostics@Microsoft@@AEAAJAEAVXMLFacade@23@AEAUScenarioParsingState.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800353B0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ??$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18012C720 (--$make_unique@VETWTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VETWTriggerDef@.c)
 *     ??$make_unique@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VSyntheticTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VSyntheticTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18013496C (--$make_unique@VSyntheticTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VSyntheti.c)
 *     ??$make_unique@VTimeTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA?AV?$unique_ptr@VTimeTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VTimeTriggerDef@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x1801349C8 (--$make_unique@VTimeTriggerDef@Diagnostics@Microsoft@@$$VX@std@@YA-AV-$unique_ptr@VTimeTriggerDe.c)
 *     _lambda_e480127c5ec3eb0c224e31094df004d1_::operator() @ 0x180134A84 (_lambda_e480127c5ec3eb0c224e31094df004d1_--operator().c)
 */

// Hidden C++ exception states: #wind=4
_QWORD *__fastcall Microsoft::Diagnostics::ITriggerDef::Create(_QWORD *a1, const wchar_t *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rcx
  void (__fastcall ***v5)(_QWORD, __int64); // rcx
  __int64 *v6; // rax
  __int64 v7; // rcx
  __int64 *v8; // rax
  __int64 v9; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+8h]
  void (__fastcall ***v13)(_QWORD, __int64); // [rsp+60h] [rbp+20h] BYREF

  if ( _o__wcsicmp((const wchar_t *)L"etwtrigger", a2) )
  {
    if ( !_o__wcsicmp(L"timetrigger", a2) )
    {
      v6 = std::make_unique<Microsoft::Diagnostics::TimeTriggerDef,,void>(&v13);
      v7 = *v6;
      *v6 = 0LL;
      *a1 = v7;
      v5 = v13;
      if ( !v13 )
        goto LABEL_4;
      goto LABEL_3;
    }
    if ( _o__wcsicmp(L"synthetictrigger", a2) )
    {
      wil::details::in1diag3::Log_Win32(
        retaddr,
        (void *)0x22,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\triggers\\triggerdef.cpp",
        (const char *)0x490);
      *a1 = 0LL;
      return a1;
    }
    v8 = std::make_unique<Microsoft::Diagnostics::SyntheticTriggerDef,,void>(&v13);
    v9 = *v8;
    *v8 = 0LL;
    *a1 = v9;
    v5 = v13;
    if ( v13 )
LABEL_3:
      (**v13)(v5, 1LL);
  }
  else
  {
    v3 = std::make_unique<Microsoft::Diagnostics::ETWTriggerDef,,void>(&v13);
    v4 = *v3;
    *v3 = 0LL;
    *a1 = v4;
    v5 = v13;
    if ( v13 )
      goto LABEL_3;
  }
LABEL_4:
  lambda_e480127c5ec3eb0c224e31094df004d1_::operator()();
  return a1;
}
