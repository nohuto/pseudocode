/*
 * XREFs of ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@H@Z @ 0x180162A34
 * Callers:
 *     ?DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013C238 (-DoGetValue@CCHSPinyinIME_EUDPBuildInCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013D968 (-DoGetValue@CCHSPinyinIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?DoGetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ @ 0x18013F098 (-DoGetValue@CCHSWubiIME_EUDPCollectionSetting@DataModel@SystemSettings@@AEAAJXZ.c)
 *     ?HandleNotification@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UEAAXUIMENotification@@@Z @ 0x18014A0F0 (-HandleNotification@CCHSPinyinIME_DoublePinyinSchemeTemplateSetting@DataModel@SystemSettings@@UE.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180010830 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 */

void **__fastcall std::to_wstring(void **a1, unsigned int a2)
{
  int v4; // [rsp+20h] [rbp-A8h]
  wchar_t Buffer[64]; // [rsp+30h] [rbp-98h] BYREF

  v4 = 0;
  swprintf_s(Buffer, 0x40uLL, L"%d", a2, v4);
  std::wstring::wstring(a1, (void **)Buffer);
  return a1;
}
