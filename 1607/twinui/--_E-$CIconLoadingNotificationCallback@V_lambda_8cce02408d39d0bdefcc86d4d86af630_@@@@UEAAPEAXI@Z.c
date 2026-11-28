/*
 * XREFs of ??_E?$CIconLoadingNotificationCallback@V_lambda_8cce02408d39d0bdefcc86d4d86af630_@@@@UEAAPEAXI@Z @ 0x180061F30
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180149660 (-Release@-$RuntimeClass@U-$InterfaceList@UIIconLoaderNotifications@@VNil@Details@WRL@Microsoft@@.c)
 * Callees:
 *     _lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_ @ 0x180009910 (_lambda_84b5d89e3f49394251a14873b0b6e5b2_--__lambda_84b5d89e3f49394251a14873b0b6e5b2_.c)
 */

_DWORD *__fastcall CIconLoadingNotificationCallback<_lambda_8cce02408d39d0bdefcc86d4d86af630_>::`vector deleting destructor'(
        _DWORD *a1,
        char a2)
{
  lambda_84b5d89e3f49394251a14873b0b6e5b2_::__lambda_84b5d89e3f49394251a14873b0b6e5b2_((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
