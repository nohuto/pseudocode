/*
 * XREFs of ?LogWriteSettingError@Logging@@SAJJ@Z @ 0x1800CCE18
 * Callers:
 *     ?WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z @ 0x18003AF54 (-WriteSetting@StateContainer@@QEAAJPEBGW4tag_STATE_VALUE_TYPE@@PEAEIPEBU_FILETIME@@@Z.c)
 *     ?DeleteSetting@StateContainer@@QEAAJPEBG@Z @ 0x18003B100 (-DeleteSetting@StateContainer@@QEAAJPEBG@Z.c)
 *     ?DeleteContainerKey@StateContainer@@QEAAJPEBG@Z @ 0x18003B28C (-DeleteContainerKey@StateContainer@@QEAAJPEBG@Z.c)
 *     WriteStateAtomValue @ 0x18006F370 (WriteStateAtomValue.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x1800CD794 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180053BB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800CCC50 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 */

__int64 __fastcall Logging::LogWriteSettingError(__int64 a1)
{
  int v1; // edi
  int PackageFamilyName; // ebx
  __int64 v3; // rdx
  unsigned __int16 v5[72]; // [rsp+20h] [rbp-A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v1 = a1;
  PackageFamilyName = Logging::GetPackageFamilyName(a1, v5);
  if ( PackageFamilyName < 0 )
  {
    v3 = 109LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)PackageFamilyName);
    return (unsigned int)PackageFamilyName;
  }
  PackageFamilyName = Logging::LogEvent(&APPMODELSTATE_WRITESETTING_ERROR_EVENT, v5, v1);
  if ( PackageFamilyName < 0 )
  {
    v3 = 110LL;
    goto LABEL_3;
  }
  return 0LL;
}
