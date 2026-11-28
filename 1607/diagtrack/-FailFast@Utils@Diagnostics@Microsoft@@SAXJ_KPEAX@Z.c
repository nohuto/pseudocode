/*
 * XREFs of ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x18008083C
 * Callers:
 *     ?EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ @ 0x180027754 (-EtlProcessingThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x180030440 (-NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@UCaseInsensitiveLessThanPredicate@Utils@Diagnostics@Microsoft@@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@_KUTriggerSettings@Diagnostics@Microsoft@@@std@@@2@@2@@std@@@2@@std@@AEAV?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@5@@Z @ 0x180030888 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_st.c)
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180031110 (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800813D8 (-UploadEtlFilesMain@@YAXXZ.c)
 *     ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N2@Z @ 0x1800BB210 (-ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     memset @ 0x18005187C (memset.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::FailFast(DWORD a1, ULONG_PTR a2, void *a3)
{
  EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  memset(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionCode = a1;
  pExceptionRecord.ExceptionFlags = 1;
  pExceptionRecord.NumberParameters = 1;
  pExceptionRecord.ExceptionAddress = a3;
  pExceptionRecord.ExceptionInformation[0] = a2;
  RaiseFailFastException(&pExceptionRecord, 0LL, 0);
}
