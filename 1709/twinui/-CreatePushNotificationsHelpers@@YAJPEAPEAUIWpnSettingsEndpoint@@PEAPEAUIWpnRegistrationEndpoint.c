/*
 * XREFs of ?CreatePushNotificationsHelpers@@YAJPEAPEAUIWpnSettingsEndpoint@@PEAPEAUIWpnRegistrationEndpoint@@@Z @ 0x1804917E0
 * Callers:
 *     ?_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG_N@Z @ 0x18049460C (-_UpdateWPNPlatform@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     CoCreateInstance_0 @ 0x1800EF021 (CoCreateInstance_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreatePushNotificationsHelpers(
        IWpnSettingsEndpoint **ppSettingsEndpoint,
        IWpnRegistrationEndpoint **ppRegistrationEndpoint)
{
  HRESULT Instance_0; // ebx
  IWpnPlatform *ptr; // rbx
  IWpnSettingsEndpoint *v6; // rax
  Microsoft::WRL::ComPtr<IWpnPlatform> spPlatform; // [rsp+50h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWpnSettingsEndpoint> spSettingsEndpoint; // [rsp+58h] [rbp+28h] BYREF

  *ppSettingsEndpoint = 0LL;
  *ppRegistrationEndpoint = 0LL;
  spPlatform.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPlatform);
  spPlatform.ptr_ = 0LL;
  spSettingsEndpoint.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsEndpoint);
  Instance_0 = CoCreateInstance_0(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 4u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&spSettingsEndpoint.ptr_);
  if ( Instance_0 >= 0 )
    Instance_0 = spSettingsEndpoint.ptr_->QueryAppSetting(
                   spSettingsEndpoint.ptr_,
                   (const wchar_t *)&IID_IWpnPlatform,
                   (WPN_SETTING_TYPE)&GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                   (int *)&spPlatform);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsEndpoint);
  if ( Instance_0 >= 0 )
  {
    spSettingsEndpoint.ptr_ = 0LL;
    ptr = spPlatform.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsEndpoint);
    Instance_0 = ptr->CreateSettingsEndpoint(ptr, &spSettingsEndpoint.ptr_);
    if ( Instance_0 >= 0 )
    {
      Instance_0 = spPlatform.ptr_->CreateRegistrationEndpoint(spPlatform.ptr_, ppRegistrationEndpoint);
      if ( Instance_0 >= 0 )
      {
        v6 = spSettingsEndpoint.ptr_;
        spSettingsEndpoint.ptr_ = 0LL;
        *ppSettingsEndpoint = v6;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spSettingsEndpoint);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spPlatform);
  return (unsigned int)Instance_0;
}
