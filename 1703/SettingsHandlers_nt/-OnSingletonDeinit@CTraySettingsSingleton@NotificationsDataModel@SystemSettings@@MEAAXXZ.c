/*
 * XREFs of ?OnSingletonDeinit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAXXZ @ 0x1800C7730
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C58A0 (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ?Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800C8890 (-Unregister@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

void __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonDeinit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v2; // rcx
  __int64 v3; // [rsp+20h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+28h] [rbp-30h] BYREF
  __int64 v5; // [rsp+40h] [rbp-18h]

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
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 64LL))(v3, *((_QWORD *)this + 23));
        *((_QWORD *)this + 23) = 0LL;
      }
      if ( *((_QWORD *)this + 24) )
      {
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v3 + 80LL))(v3, *((_QWORD *)this + 24));
        *((_QWORD *)this + 24) = 0LL;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v3);
  }
  if ( *((_BYTE *)this + 177) )
  {
    v2 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
    *((_BYTE *)this + 177) = 0;
    if ( v2 )
    {
      SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Unregister(v2);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 21);
    }
  }
}
