/*
 * XREFs of ?_Initialize@CNotificationsSettingProvider@@AEAAJXZ @ 0x1804C6D60
 * Callers:
 *     ?ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z @ 0x1804C67F0 (-ChangedSetting@CNotificationsSettingProvider@@UEAAJPEAUISetting@@@Z.c)
 *     ?GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z @ 0x1804C6920 (-GetSettingsCollection@CNotificationsSettingProvider@@UEAAJKPEBGPEAPEAUISettingsCollection@@@Z.c)
 *     ?IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z @ 0x1804C6C00 (-IsSupported@CNotificationsSettingProvider@@UEAAJKPEBGPEAH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CNotificationsSettingProvider::_Initialize(CNotificationsSettingProvider *this)
{
  HRESULT Instance; // esi
  __int64 v3; // rbx

  Instance = 0;
  if ( !*((_BYTE *)this + 96) )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    if ( !*((_BYTE *)this + 96) )
    {
      if ( *((_QWORD *)this + 6)
        || (*((_QWORD *)this + 5)
         || (Instance = CoCreateInstance(
                          &CLSID_CWindowsPushNotificationPlatform,
                          0LL,
                          0x15u,
                          &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
                          (LPVOID *)this + 5),
             Instance >= 0))
        && (v3 = *((_QWORD *)this + 5),
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6),
            Instance = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 48LL))(v3, (char *)this + 48),
            Instance >= 0) )
      {
        *((_BYTE *)this + 96) = 1;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  }
  return (unsigned int)Instance;
}
