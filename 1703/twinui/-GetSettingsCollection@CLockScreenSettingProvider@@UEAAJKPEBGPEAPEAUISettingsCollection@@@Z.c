/*
 * XREFs of ?GetSettingsCollection@CLockScreenSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1803DE0B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_LoadDescription@CLockScreenSettingProvider@@AEAAJPEAPEAG@Z @ 0x1803DE40C (-_LoadDescription@CLockScreenSettingProvider@@AEAAJPEAPEAG@Z.c)
 *     ?_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z @ 0x1803DE514 (-_OnLockScreen@CLockScreenSettingProvider@@AEAAJPEBGPEAH@Z.c)
 */

__int64 __fastcall CLockScreenSettingProvider::GetSettingsCollection(
        CLockScreenSettingProvider *this,
        unsigned int __formal,
        const wchar_t *pszAppId,
        ISettingsCollection **ppSettingsCollection)
{
  HRESULT Instance; // ebx
  CLockScreenSettingProvider *v7; // rcx
  CLockScreenSettingProvider *v8; // rcx
  ISettingsCollection *ptr; // rax
  Microsoft::WRL::ComPtr<ISettingsCollection> spSettingsCollection; // [rsp+30h] [rbp-10h] BYREF
  wchar_t *pszDescription; // [rsp+38h] [rbp-8h] BYREF
  int fEnabled; // [rsp+70h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IBooleanSetting> spBooleanSetting; // [rsp+78h] [rbp+38h] BYREF

  *ppSettingsCollection = 0LL;
  Instance = pszAppId == 0LL ? 0x80070057 : 0;
  if ( pszAppId )
  {
    spSettingsCollection.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsCollection);
    Instance = CoCreateInstance(
                 &CLSID_SettingsCollection,
                 0LL,
                 1u,
                 &GUID_62948522_8857_4c63_9b85_8fff20128f6a,
                 (LPVOID *)&spSettingsCollection.ptr_);
    if ( Instance >= 0 )
    {
      spBooleanSetting.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
      Instance = CoCreateInstance(
                   &CLSID_BooleanSetting,
                   0LL,
                   1u,
                   &GUID_18d72473_cd4a_411d_a73e_6b212cec6ca8,
                   (LPVOID *)&spBooleanSetting.ptr_);
      if ( Instance >= 0 )
      {
        Instance = CLockScreenSettingProvider::_LoadDescription(v7, &pszDescription);
        if ( Instance >= 0 )
        {
          Instance = ((__int64 (__fastcall *)(IBooleanSetting *, const wchar_t *, wchar_t *))spBooleanSetting.ptr_->Init)(
                       spBooleanSetting.ptr_,
                       pszAppId,
                       pszDescription);
          if ( Instance >= 0 )
          {
            Instance = CLockScreenSettingProvider::_OnLockScreen(v8, pszAppId, &fEnabled);
            if ( Instance >= 0 )
            {
              Instance = spBooleanSetting.ptr_->SetValue(spBooleanSetting.ptr_, fEnabled);
              if ( Instance >= 0 )
              {
                Instance = ((__int64 (__fastcall *)(IBooleanSetting *, __int64))spBooleanSetting.ptr_->SetEnabled)(
                             spBooleanSetting.ptr_,
                             1LL);
                if ( Instance >= 0 )
                {
                  Instance = spSettingsCollection.ptr_->Add(spSettingsCollection.ptr_, spBooleanSetting.ptr_);
                  if ( Instance >= 0 )
                  {
                    ptr = spSettingsCollection.ptr_;
                    spSettingsCollection.ptr_ = 0LL;
                    *ppSettingsCollection = ptr;
                  }
                }
              }
            }
          }
          CoTaskMemFree(pszDescription);
        }
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spBooleanSetting);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsCollection);
  }
  return (unsigned int)Instance;
}
