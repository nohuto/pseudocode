/*
 * XREFs of ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800C7E84
 * Callers:
 *     ?EnumerateNextItem@?$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ @ 0x180016F18 (-EnumerateNextItem@-$StateEnumerator@VRegValueItemFetcher@@@@QEAAJXZ.c)
 *     ReadStateAtomValue @ 0x180017A70 (ReadStateAtomValue.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x1800180B4 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x1800185E8 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180018BF8 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180014FB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x180086370 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800C7E00 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 */

LONG __fastcall Logging::LogReadSettingError(__int64 a1)
{
  int v1; // ebx
  LONG result; // eax
  unsigned __int16 v3[72]; // [rsp+20h] [rbp-A8h] BYREF

  v1 = a1;
  result = Logging::GetPackageFamilyName(a1, v3);
  if ( !result )
    return Logging::LogEvent(&APPMODELSTATE_READSETTING_ERROR_EVENT, v3, v1);
  return result;
}
