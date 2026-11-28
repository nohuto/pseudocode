/*
 * XREFs of ?OnSingletonInit@CTraySettingsSingleton@NotificationsDataModel@SystemSettings@@MEAAJXZ @ 0x1800C7840
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x18001ACCC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Callback@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAU7@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@@01@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8345@EAAJPEAUIInspectable@@1@Z@Z @ 0x1800C57D8 (--$Callback@U-$IEventHandler@PEAUIInspectable@@@Foundation@Windows@@VCTraySettingsSingleton@Noti.c)
 *     ??$Callback@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@VCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@PEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@3@@WRL@Microsoft@@YA?AV?$ComPtr@U?$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windows@@@01@PEAVCTraySettingsSingleton@NotificationsDataModel@SystemSettings@@P8345@EAAJPEAUIInspectable@@PEAUISuspendingEventArgs@ApplicationModel@Windows@@@Z@Z @ 0x1800C5848 (--$Callback@U-$IEventHandler@PEAVSuspendingEventArgs@ApplicationModel@Windows@@@Foundation@Windo.c)
 *     ??$GetActivationFactory@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800C58A0 (--$GetActivationFactory@V-$ComPtr@UICoreApplication@Core@ApplicationModel@Windows@@@WRL@Microsof.c)
 *     ??$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@12@XZ @ 0x1800C5930 (--$Make@VCTrayNotifyImpl@NotificationsDataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$C.c)
 *     ?Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ @ 0x1800C7C48 (-Register@CTrayNotifyImpl@NotificationsDataModel@SystemSettings@@QEAAJXZ.c)
 */

__int64 __fastcall SystemSettings::NotificationsDataModel::CTraySettingsSingleton::OnSingletonInit(
        SystemSettings::NotificationsDataModel::CTraySettingsSingleton *this)
{
  int v2; // eax
  unsigned int v3; // esi
  __int64 v4; // rbx
  int v5; // eax
  __int64 v6; // rdi
  __int64 v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  SystemSettings::NotificationsDataModel::CTrayNotifyImpl *v13; // rcx
  __int64 v15; // [rsp+20h] [rbp-40h] BYREF
  __int64 v16; // [rsp+28h] [rbp-38h] BYREF
  __int64 v17; // [rsp+30h] [rbp-30h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+38h] [rbp-28h] BYREF
  __int64 v19; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v16 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Core.CoreApplication",
    0x2Eu,
    0x2Du);
  v2 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Core::ICoreApplication>>(
         v19,
         &v16);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x5C,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_24;
  }
  Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<Windows::ApplicationModel::SuspendingEventArgs *>,SystemSettings::NotificationsDataModel::CTraySettingsSingleton,IInspectable *,Windows::ApplicationModel::ISuspendingEventArgs *>(
    &v15,
    (__int64)this);
  v4 = v15;
  if ( !v15 )
  {
    v3 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_22;
  }
  v5 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v16 + 56LL))(v16, v15, (char *)this + 184);
  v3 = v5;
  if ( v5 >= 0 )
  {
    Microsoft::WRL::Callback<Windows::Foundation::IEventHandler<IInspectable *>,SystemSettings::NotificationsDataModel::CTraySettingsSingleton,IInspectable *,IInspectable *>(
      &v15,
      (__int64)this);
    v6 = v15;
    if ( !v15 )
    {
      v7 = 100LL;
LABEL_15:
      v3 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v7,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
        (const char *)0x8007000ELL);
      goto LABEL_20;
    }
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v16 + 72LL))(v16, v15, (char *)this + 192);
    v3 = v8;
    if ( v8 >= 0 )
    {
      v10 = Microsoft::WRL::Details::Make<SystemSettings::NotificationsDataModel::CTrayNotifyImpl>(&v17);
      v11 = 0LL;
      if ( &v15 != v10 )
      {
        v11 = *v10;
        *v10 = 0LL;
      }
      v12 = *((_QWORD *)this + 21);
      *((_QWORD *)this + 21) = v11;
      v15 = v12;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
      v13 = (SystemSettings::NotificationsDataModel::CTrayNotifyImpl *)*((_QWORD *)this + 21);
      if ( !v13 )
      {
        v7 = 104LL;
        goto LABEL_15;
      }
      v8 = SystemSettings::NotificationsDataModel::CTrayNotifyImpl::Register(v13);
      v3 = v8;
      if ( v8 >= 0 )
      {
        *((_BYTE *)this + 177) = 1;
        v3 = 0;
LABEL_20:
        if ( v6 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        goto LABEL_22;
      }
      v9 = 105LL;
    }
    else
    {
      v9 = 101LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v9,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x61,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\notifications\\taskbar.cpp",
    (const char *)(unsigned int)v5);
LABEL_22:
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  return v3;
}
