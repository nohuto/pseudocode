/*
 * XREFs of ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800B73E8
 * Callers:
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x180007510 (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18002F0A0 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18002F2DC (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     WriteStateAtomValue @ 0x180068470 (WriteStateAtomValue.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800B78A4 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 * Callees:
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180007198 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

LONG __fastcall Logging::LogWriteSettingError(__int64 a1)
{
  int v1; // ebx
  LONG result; // eax
  unsigned __int16 v3[72]; // [rsp+20h] [rbp-A8h] BYREF

  v1 = a1;
  result = Logging::GetPackageFamilyName(a1, v3);
  if ( !result )
    return Logging::LogEvent(&APPMODELSTATE_WRITESETTING_ERROR_EVENT, v3, v1);
  return result;
}
