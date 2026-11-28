/*
 * XREFs of ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x18006517C
 * Callers:
 *     _lambda_d4d6cdccd630cded72fa1a9a84df6e44_::operator() @ 0x18037ED04 (_lambda_d4d6cdccd630cded72fa1a9a84df6e44_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     TemplateEventDescriptor @ 0x18008F9E0 (TemplateEventDescriptor.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHKEY__@@XZ @ 0x1800A45FC (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@Y.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z @ 0x18037F4E4 (-CreateUserNotificationFromPropertyBag@@YAJPEAUIPropertyBag@@PEAPEAUIUserNotification@@@Z.c)
 *     ?GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z @ 0x18037F6F8 (-GetSubKeyPropertyBag@@YAJPEAUHKEY__@@KKPEAPEAUIPropertyBag@@PEAG_K@Z.c)
 *     ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x18037F84C (-InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z.c)
 */

__int64 __fastcall CPostBootReminder::ShowLegacyBalloonReminders(wchar_t *this)
{
  HKEY *phkResult; // rax
  __int64 v3; // rcx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  int SubKeyPropertyBag; // r14d
  char *v8; // rdx
  unsigned __int64 v9; // [rsp+28h] [rbp-28h]
  struct IPropertyBag *propBag; // [rsp+30h] [rbp-20h] BYREF
  struct IUserNotification *v11; // [rsp+38h] [rbp-18h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-10h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(this, &ShellTask_PostBootReminder_ReminderThread_Start);
  hKey = 0LL;
  phkResult = (HKEY *)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,0,std::nullptr_t>>>::operator&(&hKey);
  if ( !RegOpenKeyExW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders",
          0,
          0x20019u,
          phkResult) )
  {
    v5 = 0;
    do
    {
      propBag = 0LL;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&propBag);
      SubKeyPropertyBag = GetSubKeyPropertyBag(hKey, v5, v6, &propBag, this + 16, v9);
      if ( !SubKeyPropertyBag )
      {
        v11 = 0LL;
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
        if ( (int)CreateUserNotificationFromPropertyBag(propBag, &v11) >= 0 )
        {
          v8 = (char *)(this + 8);
          if ( !this )
            v8 = 0LL;
          if ( !((unsigned int (__fastcall *)(struct IUserNotification *, char *, _QWORD))v11->lpVtbl->Show)(
                  v11,
                  v8,
                  0LL) )
            InvokeFromPropertyBag(propBag);
        }
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v11);
      }
      this[16] = 0;
      ++v5;
      Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease((__int64 *)&propBag);
    }
    while ( !SubKeyPropertyBag );
    SHDeleteKeyW(HKEY_CURRENT_USER, L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\PostBootReminders");
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    TemplateEventDescriptor(v3, &ShellTask_PostBootReminder_ReminderThread_Stop);
  if ( hKey )
    RegCloseKey(hKey);
  return 0LL;
}
