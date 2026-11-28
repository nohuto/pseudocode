/*
 * XREFs of ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x18023CB70
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x18005A870 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180062F40 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18023CE1C (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

__int64 __fastcall _ClearNotificationCallbackInfo(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(p[1]);
    CoTaskMemFree(p[2]);
    memset_0(p, 0, 0x20uLL);
  }
  return 1LL;
}
