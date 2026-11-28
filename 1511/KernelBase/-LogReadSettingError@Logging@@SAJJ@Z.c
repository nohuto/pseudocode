/*
 * XREFs of ?LogReadSettingError@Logging@@SAJJ@Z @ 0x180007138
 * Callers:
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18002EE5C (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18002F544 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ReadStateAtomValue @ 0x18002FB40 (ReadStateAtomValue.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180033398 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180033538 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x180007198 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180059F04 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x1800799E0 (__security_check_cookie.c)
 */

int __fastcall Logging::LogReadSettingError(unsigned int a1)
{
  int result; // eax
  unsigned __int16 v3[72]; // [rsp+20h] [rbp-A8h] BYREF

  result = Logging::GetPackageFamilyName(a1, v3);
  if ( !result )
    return Logging::LogEvent(&APPMODELSTATE_READSETTING_ERROR_EVENT, v3, a1);
  return result;
}
