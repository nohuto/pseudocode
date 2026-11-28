/*
 * XREFs of ?UnregisterAppForPushNotifications@@YAJPEBG@Z @ 0x18056E4E0
 * Callers:
 *     ?UnregisterAppForNotifications@ProgramTrackingProviderWindowsPushNotificationManagerWrapper@@UEAAJPEBG@Z @ 0x18056E4D0 (-UnregisterAppForNotifications@ProgramTrackingProviderWindowsPushNotificationManagerWrapper@@UEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z @ 0x18041F3D0 (-_GetWpnPlatform@@YAJPEAPEAUIWpnPlatform@@@Z.c)
 */

__int64 __fastcall UnregisterAppForPushNotifications(const unsigned __int16 *a1)
{
  int WpnPlatform; // ebx
  __int64 v3; // rcx
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF
  struct IWpnPlatform *v6; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  WpnPlatform = _GetWpnPlatform(&v6);
  if ( WpnPlatform >= 0 )
  {
    v5 = 0LL;
    WpnPlatform = (*(__int64 (__fastcall **)(struct IWpnPlatform *, __int64 *))(*(_QWORD *)v6 + 40LL))(v6, &v5);
    if ( WpnPlatform >= 0 )
      WpnPlatform = (*(__int64 (__fastcall **)(__int64, const unsigned __int16 *))(*(_QWORD *)v5 + 40LL))(v5, a1);
    v3 = v5;
    if ( v5 )
    {
      v5 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v6);
  return (unsigned int)WpnPlatform;
}
