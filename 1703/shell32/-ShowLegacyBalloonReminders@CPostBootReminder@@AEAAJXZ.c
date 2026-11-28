/*
 * XREFs of ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x180025AE0
 * Callers:
 *     _lambda_fcec8886f4f21ff0dfbf2ba7238427f7_::operator() @ 0x180025638 (_lambda_fcec8886f4f21ff0dfbf2ba7238427f7_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18002C144 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x180094A88 (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x1802E9C04 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x1802E9E90 (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x1802EA0A4 (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CPostBootReminder::ShowLegacyBalloonReminders(wchar_t *this)
{
  __int64 v2; // rcx
  unsigned int v4; // ebx
  unsigned int v5; // r8d
  int SubKeyPropertyBag; // r14d
  unsigned __int64 v7; // [rsp+28h] [rbp-28h]
  struct IPropertyBag *propBag; // [rsp+30h] [rbp-20h] BYREF
  struct IUserNotification *v9; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &ShellTask_PostBootReminder_ReminderThread_Start);
  hKey = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>::reset(
    &hKey,
    0LL);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          &hKey) )
  {
    v4 = 0;
    do
    {
      propBag = 0LL;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&propBag);
      SubKeyPropertyBag = GetSubKeyPropertyBag(hKey, v4, v5, &propBag, this + 16, v7);
      if ( !SubKeyPropertyBag )
      {
        v9 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
        if ( (int)CreateUserNotificationFromPropertyBag(propBag, &v9) >= 0
          && !((unsigned int (__fastcall *)(struct IUserNotification *, unsigned __int64, _QWORD))v9->lpVtbl->Show)(
                v9,
                -(__int64)(this != 0LL) & (unsigned __int64)(this + 8),
                0LL) )
        {
          InvokeFromPropertyBag(propBag);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v9);
      }
      this[16] = 0;
      ++v4;
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&propBag);
    }
    while ( !SubKeyPropertyBag );
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v2, &ShellTask_PostBootReminder_ReminderThread_Stop);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
