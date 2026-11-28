/*
 * XREFs of ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800E5B30
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A0D60 (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800E68E0 (-Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

  if ( *((_BYTE *)this + 177) )
  {
    if ( *((_QWORD *)this + 23) || *((_QWORD *)this + 24) )
    {
      v3 = 0LL;
      v5 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.ApplicationModel.Core.CoreApplication",
        0x2Eu,
        0x2Du);
      if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
                  v5,
                  &v3) >= 0 )
      {
        if ( *((_QWORD *)this + 23) )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, *((_QWORD *)this + 23));
        if ( *((_QWORD *)this + 24) )
          (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, *((_QWORD *)this + 24));
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
    }
    v2 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
    *((_BYTE *)this + 177) = 0;
    if ( v2 )
    {
      SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(v2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
    }
  }
}
