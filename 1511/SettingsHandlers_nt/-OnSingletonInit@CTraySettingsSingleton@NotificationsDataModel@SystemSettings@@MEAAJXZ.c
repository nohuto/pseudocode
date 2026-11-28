/*
 * XREFs of ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800E5C60
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BA9C (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800213E8 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800A0D60 (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8345@EAAJPEAUIInspectable@@1@Z@Z @ 0x1800E4254 (--$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@Noti.c)
 *     ??$Callback@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@@01@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8345@EAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z@Z @ 0x1800E42B4 (--$Callback@U-$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windo.c)
 *     ??$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800E4418 (--$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800E5FB0 (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonInit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  int v2; // eax
  unsigned int v3; // r14d
  __int64 v4; // rdi
  int v5; // eax
  __int64 v6; // r8
  __int64 v7; // rsi
  int v8; // eax
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v13; // rcx
  __int64 v14; // r9
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  __int64 v17; // [rsp+28h] [rbp-38h] BYREF
  __int64 v18; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v17 = 0LL;
  v20 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Core.CoreApplication",
    0x2Eu,
    0x2Du);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
         v20,
         &v17);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      92LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_20;
  }
  Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,SystemSettings::NotificationsDataModel::CTraySettingsSingleton,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>(
    &v16,
    (__int64)this);
  v4 = v16;
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v17 + 56LL))(v17, v16, (char *)this + 184);
  v3 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,SystemSettings::NotificationsDataModel::CTraySettingsSingleton,IInspectable *,IInspectable *>(
      &v16,
      (__int64)this,
      v6);
    v7 = v16;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v17 + 72LL))(v17, v16, (char *)this + 192);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v10 = Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayNotifyImpl>(&v18);
      v11 = 0LL;
      if ( &v16 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
      }
      v12 = *((_QWORD *)this + 21);
      *((_QWORD *)this + 21) = v11;
      v16 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      v13 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
      if ( !v13 )
      {
        v3 = -2147024882;
        v9 = 102LL;
        v14 = 2147942414LL;
LABEL_14:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v9,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
          (const char *)v14);
        goto LABEL_16;
      }
      v8 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(v13);
      v3 = v8;
      if ( v8 >= 0 )
      {
        *((_BYTE *)this + 177) = 1;
        v3 = 0;
LABEL_16:
        if ( v7 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        goto LABEL_18;
      }
      v9 = 103LL;
    }
    else
    {
      v9 = 99LL;
    }
    v14 = (unsigned int)v8;
    goto LABEL_14;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    96LL,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v5);
LABEL_18:
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v3;
}
