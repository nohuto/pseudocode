/*
 * XREFs of ?FailFast@Utils@Diagnostics@Microsoft@@SAXJ_KPEAX@Z @ 0x1800BA450
 * Callers:
 *     ?SettingsAvailable@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180007234 (-SettingsAvailable@CScenarioManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ @ 0x18000B430 (-NotifySettingUpdate@CScenarioManager@Diagnostics@Microsoft@@EEAAXXZ.c)
 *     ?UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x1800267A4 (-UpdateForwardersFromSettings@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_K00_N@Z @ 0x180033C00 (-ReceiveSetting@CScenarioManager@Diagnostics@Microsoft@@UEAA_NAEBV-$basic_string@GU-$char_traits.c)
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18007036C (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?UploadEtlFilesMain@@YAXXZ @ 0x1800BA92C (-UploadEtlFilesMain@@YAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     memset_0 @ 0x18008C520 (memset_0.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::FailFast(DWORD a1, ULONG_PTR a2, void *a3)
{
  EXCEPTION_RECORD pExceptionRecord; // [rsp+20h] [rbp-B8h] BYREF

  memset_0(&pExceptionRecord, 0, sizeof(pExceptionRecord));
  pExceptionRecord.ExceptionCode = a1;
  pExceptionRecord.ExceptionFlags = 1;
  pExceptionRecord.NumberParameters = 1;
  pExceptionRecord.ExceptionAddress = a3;
  pExceptionRecord.ExceptionInformation[0] = a2;
  RaiseFailFastException(&pExceptionRecord, 0LL, 0);
}
