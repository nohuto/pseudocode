/*
 * XREFs of ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803DEB90
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     Template_zq @ 0x1801B0FD8 (Template_zq.c)
 *     ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1803DEFB4 (-_Initialize@CNotificationsSettingProvider@@AEAAJXZ.c)
 *     ?_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z @ 0x1803DF07C (-_LoadDescription@CNotificationsSettingProvider@@AEAAJPEAPEAG@Z.c)
 *     ?ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z @ 0x1804B9460 (-ParseDefaultBrowserImmersivAppUserModelId@@YAJPEBGPEAPEAG@Z.c)
 */

__int64 __fastcall CNotificationsSettingProvider::GetSettingsCollection(
        CNotificationsSettingProvider *this,
        unsigned int __formal,
        wchar_t *pszAppId,
        ISettingsCollection **ppSettingsCollection)
{
  wchar_t *v4; // rsi
  wchar_t *v6; // rdi
  HRESULT Instance; // ebx
  int v9; // eax
  int v10; // eax
  CNotificationsSettingProvider *v11; // rcx
  unsigned __int64 v12; // rcx
  ISettingsCollection *ptr; // rax
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+30h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<ISettingsCollection> spSettingsCollection; // [rsp+38h] [rbp-18h] BYREF
  wchar_t *pszBrowserAppId; // [rsp+40h] [rbp-10h] BYREF
  wchar_t *pszDescription; // [rsp+48h] [rbp-8h] BYREF
  int fEnabled; // [rsp+90h] [rbp+40h] BYREF
  WPN_SETTING_POLICY wpnReason; // [rsp+98h] [rbp+48h] BYREF

  *ppSettingsCollection = 0LL;
  v4 = 0LL;
  fEnabled = 0;
  wpnReason = USER_SETTING;
  spSettingsCollection.ptr_ = 0LL;
  v6 = pszAppId;
  spBooleanSetting.ptr_ = 0LL;
  pszDescription = 0LL;
  pszBrowserAppId = 0LL;
  Instance = pszAppId == 0LL ? 0x80070057 : 0;
  if ( pszAppId )
  {
    v9 = ParseDefaultBrowserImmersivAppUserModelId(pszAppId, &pszBrowserAppId);
    v4 = pszBrowserAppId;
    Instance = v9;
    if ( v9 < 0 )
      Instance = 0;
    else
      v6 = pszBrowserAppId;
  }
  if ( Instance >= 0 )
  {
    Instance = CNotificationsSettingProvider::_Initialize((CNotificationsSettingProvider *)((char *)this - 24));
    if ( Instance >= 0 )
    {
      v10 = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, wchar_t *, __int64, int *))this->QueryInterface
             + 3))(
              this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISettingsProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>,1,0>::ISettingsProvider::IUnknown::__vftable,
              v6,
              4LL,
              &fEnabled);
      Instance = v10;
      if ( v10 >= 0 )
      {
        if ( v10 == 1 )
          Instance = -2147024809;
        if ( Instance >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsCollection);
          Instance = CoCreateInstance(
                       &CLSID_SettingsCollection,
                       0LL,
                       1u,
                       &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                       (LPVOID *)&spSettingsCollection.ptr_);
          if ( Instance >= 0 )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
            Instance = CoCreateInstance(
                         &CLSID_BooleanSetting,
                         0LL,
                         1u,
                         &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
                         (LPVOID *)&spBooleanSetting.ptr_);
            if ( Instance >= 0 )
            {
              Instance = CNotificationsSettingProvider::_LoadDescription(v11, &pszDescription);
              if ( Instance >= 0 )
              {
                Instance = spBooleanSetting.ptr_->Init(spBooleanSetting.ptr_, v6, pszDescription, pszDescription);
                if ( Instance >= 0 )
                {
                  Instance = spBooleanSetting.ptr_->SetValue(spBooleanSetting.ptr_, fEnabled);
                  if ( Instance >= 0 )
                  {
                    Instance = (*((__int64 (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *, __int64, int *, WPN_SETTING_POLICY *))this->QueryInterface
                                + 4))(
                                 this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::FtmBase,ISettingsProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil> >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISettingsProvider,Microsoft::WRL::Details::Nil>,1,0>::ISettingsProvider::IUnknown::__vftable,
                                 4LL,
                                 &fEnabled,
                                 &wpnReason);
                    if ( Instance >= 0 )
                    {
                      Instance = spBooleanSetting.ptr_->SetEnabled(
                                   spBooleanSetting.ptr_,
                                   fEnabled,
                                   wpnReason != USER_SETTING);
                      if ( (Microsoft_Windows_Immersive_ShellEnableBits[0] & 8) != 0 )
                        Template_zq(v12, &Permissions_SettingEnabled, v6, fEnabled != 0);
                      if ( Instance >= 0 )
                      {
                        spSettingsCollection.ptr_->Add(spSettingsCollection.ptr_, spBooleanSetting.ptr_);
                        ptr = spSettingsCollection.ptr_;
                        spSettingsCollection.ptr_ = 0LL;
                        *ppSettingsCollection = ptr;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  CoTaskMemFree(v4);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsCollection);
  return (unsigned int)Instance;
}
