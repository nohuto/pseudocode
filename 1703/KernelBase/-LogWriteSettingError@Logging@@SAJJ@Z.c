/*
 * XREFs of ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800C7EDC
 * Callers:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x1800182F0 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x180018478 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18001857C (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     WriteStateAtomValue @ 0x18006AF90 (WriteStateAtomValue.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800C86BC (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180014FB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800C7E00 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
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
