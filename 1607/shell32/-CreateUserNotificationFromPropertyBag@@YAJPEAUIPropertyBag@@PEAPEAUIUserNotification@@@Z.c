/*
 * XREFs of ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18037F4E4
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x18006517C (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CUserNotification_CreateInstance @ 0x1801901C0 (CUserNotification_CreateInstance.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18038016C (-SetBalloonIconFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x18038026C (-SetBalloonInfoFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 *     ?SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z @ 0x1803803B8 (-SetBalloonRetryFromPropertyBag@@YAJPEAUIPropertyBag@@PEAUIUserNotification@@@Z.c)
 */

__int64 __fastcall CreateUserNotificationFromPropertyBag(IPropertyBag *propBag, struct IUserNotification **a2)
{
  int Instance; // ebx
  struct IUserNotification *v5; // rcx
  struct IUserNotification *v7; // [rsp+20h] [rbp-18h] BYREF

  *a2 = 0LL;
  v7 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  Instance = CUserNotification_CreateInstance(0LL, &GUID_ba9711ba_5893_4787_a7e1_41277151550b, (void **)&v7);
  if ( Instance >= 0 )
  {
    Instance = SetBalloonInfoFromPropertyBag(propBag, v7);
    if ( Instance >= 0 )
    {
      SetBalloonRetryFromPropertyBag(propBag, v7);
      SetBalloonIconFromPropertyBag(propBag, v7);
      v5 = v7;
      if ( v7 )
      {
        ((void (__fastcall *)(struct IUserNotification *))v7->lpVtbl->AddRef)(v7);
        v5 = v7;
      }
      *a2 = v5;
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v7);
  return (unsigned int)Instance;
}
