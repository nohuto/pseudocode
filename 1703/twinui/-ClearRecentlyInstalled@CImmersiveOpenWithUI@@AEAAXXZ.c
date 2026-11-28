/*
 * XREFs of ?ClearRecentlyInstalled@CImmersiveOpenWithUI@@AEAAXXZ @ 0x180293848
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x180295174 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x180295DA0 (-OnListenedEvent@CImmersiveOpenWithUI@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     ?ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z @ 0x1802938DC (-ClearRecentlyInstalledInList@CImmersiveOpenWithUI@@AEAAXPEAVAppItemList@@@Z.c)
 */

void __fastcall CImmersiveOpenWithUI::ClearRecentlyInstalled(CImmersiveOpenWithUI *this)
{
  AppItemList **v1; // rdi
  __int64 v3; // rsi
  AppItemList *itemListsToClear[5]; // [rsp+20h] [rbp-38h] BYREF

  v1 = itemListsToClear;
  itemListsToClear[0] = this->m_defaultApp;
  v3 = 5LL;
  itemListsToClear[1] = this->m_msftFeaturedApp;
  itemListsToClear[2] = this->_peRecommendedApps;
  itemListsToClear[3] = this->_peOtherApps;
  itemListsToClear[4] = this->m_appUrlApps;
  do
  {
    CImmersiveOpenWithUI::ClearRecentlyInstalledInList(this, *v1++);
    --v3;
  }
  while ( v3 );
}
