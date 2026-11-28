/*
 * XREFs of ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1803DEE60
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1803DEFB4 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x1804B9460 (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::IsSupported(
        CNotificationsSettingProvider *this,
        unsigned int __formal,
        wchar_t *pszAppId,
        int *pfSupported)
{
  wchar_t *v4; // rsi
  wchar_t *v6; // rdi
  int v8; // eax
  int v9; // ebx
  unsigned __int64 v10; // rcx
  int v11; // eax
  wchar_t *pszBrowserAppId; // [rsp+30h] [rbp-28h] BYREF
  int fEnabled; // [rsp+70h] [rbp+18h] BYREF

  v4 = 0LL;
  fEnabled = 0;
  v6 = pszAppId;
  pszBrowserAppId = 0LL;
  if ( pszAppId && pfSupported )
  {
    v8 = ParseDefaultBrowserImmersivAppUserModelId(pszAppId, &pszBrowserAppId);
    v4 = pszBrowserAppId;
    v9 = v8;
    if ( v8 < 0 )
      v9 = 0;
    else
      v6 = pszBrowserAppId;
    if ( v9 >= 0 )
    {
      v9 = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 24));
      if ( v9 >= 0 )
      {
        v9 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, wchar_t *, __int64, int *))this->QueryInterface
              + 3))(
               this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISettingsProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>,1,0>::ISettingsProvider::IUnknown::__vftable,
               v6,
               1024LL,
               &fEnabled);
        if ( v9 >= 0 )
        {
          v11 = 0;
          if ( v9 != 1 )
            v11 = fEnabled;
          *pfSupported = v11;
          if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
            Template_zq(v10, &Permissions_SettingSupported, v6, v11 != 0);
          v9 = 0;
        }
      }
    }
  }
  else
  {
    v9 = -2147024809;
  }
  CoTaskMemFree(v4);
  return (unsigned int)v9;
}
