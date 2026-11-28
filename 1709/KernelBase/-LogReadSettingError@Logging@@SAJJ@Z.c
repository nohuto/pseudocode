/*
 * XREFs of ?LogReadSettingError@Logging@@SAJJ@Z @ 0x1800CCD80
 * Callers:
 *     ReadStateAtomValue @ 0x1800398A0 (ReadStateAtomValue.c)
 *     ?ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z @ 0x18003AC30 (-ReadSetting@StateContainer@@QEAAJPEBGPEAW4tag_STATE_VALUE_TYPE@@PEAEPEAI@Z.c)
 *     ?QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z @ 0x18003B344 (-QueryItemInfo@StateContainer@@QEAAJPEBGPEAUtag_STATE_ITEM_INFO@@@Z.c)
 *     ??RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z @ 0x18003B944 (--RRegValueItemFetcher@@QEAAJPEAGPEAKPEAW4tag_STATE_ITEM_TYPE@@@Z.c)
 *     ?EnumerateNextItem@?$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ @ 0x180065218 (-EnumerateNextItem@-$StateEnumerator@VRegKeyItemFetcher@@@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z @ 0x180053BB8 (-LogEvent@Logging@@CAJPEBU_EVENT_DESCRIPTOR@@PEBGJ@Z.c)
 *     __security_check_cookie @ 0x180083AD0 (__security_check_cookie.c)
 *     ?GetPackageFamilyName@Logging@@CA?BJIPEAG@Z @ 0x1800CCC50 (-GetPackageFamilyName@Logging@@CA-BJIPEAG@Z.c)
 */

__int64 __fastcall Logging::LogReadSettingError(__int64 a1)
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
    v3 = 98LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v3,
      (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\logging.cpp",
      (const char *)(unsigned int)PackageFamilyName);
    return (unsigned int)PackageFamilyName;
  }
  PackageFamilyName = Logging::LogEvent(&APPMODELSTATE_READSETTING_ERROR_EVENT, v5, v1);
  if ( PackageFamilyName < 0 )
  {
    v3 = 99LL;
    goto LABEL_3;
  }
  return 0LL;
}
