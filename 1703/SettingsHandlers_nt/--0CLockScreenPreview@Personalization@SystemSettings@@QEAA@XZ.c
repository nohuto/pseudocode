/*
 * XREFs of ??0CLockScreenPreview@Personalization@SystemSettings@@QEAA@XZ @ 0x18018814C
 * Callers:
 *     ??$Make@VCLockScreenPreview@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenPreview@Personalization@SystemSettings@@@12@XZ @ 0x180188074 (--$Make@VCLockScreenPreview@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPt.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800516A8 (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800AD36C (-Register@-$CSingletonHelper@W4BackgroundCapability@DataModel@SystemSettings@@@DataModel@SystemS.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1801818B8 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180182E00 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?Register@?$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180184AD4 (-Register@-$CSingletonHelper@W4SlideshowNotification@Personalization@SystemSettings@@@DataModel@.c)
 *     ?_Tidy@?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180233840 (-_Tidy@-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=7
SystemSettings::Personalization::CLockScreenPreview *__fastcall SystemSettings::Personalization::CLockScreenPreview::CLockScreenPreview(
        SystemSettings::Personalization::CLockScreenPreview *this)
{
  wil::details **v2; // r14
  __int64 v3; // rdx
  SystemSettings::Personalization::CLockScreenPreview *v4; // rax
  struct wil::details::wnf_subscription_state_base *v5; // rdx
  SystemSettings::Personalization::CLockScreenPreview *v6; // r15
  wil::details *v7; // r12
  wil::details *v8; // rsi
  DWORD LastError; // ebx
  struct wil::details::wnf_subscription_state_base *v10; // rdx
  SystemSettings::Personalization::CLockScreenPreview *v12; // [rsp+28h] [rbp-79h] BYREF
  wil::details *v13; // [rsp+30h] [rbp-71h] BYREF
  _QWORD v14[4]; // [rsp+38h] [rbp-69h] BYREF
  _QWORD v15[14]; // [rsp+58h] [rbp-49h] BYREF

  v14[2] = -2LL;
  v14[3] = this;
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *((_QWORD *)this + 29) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 31) = (char *)this + 240;
  *((_QWORD *)this + 30) = (char *)this + 240;
  *(_QWORD *)this = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<bool>::CCallback'};
  *((_QWORD *)this + 29) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::CCallback'};
  *((_QWORD *)this + 33) = 0LL;
  v2 = (wil::details **)((char *)this + 272);
  *((_QWORD *)this + 34) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::BackgroundCapability>::Register(
    g_LockScreenBackgroundUpdatingSingleton,
    ((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::SlideshowNotification>::Register(
    (__int64)this + 232,
    ((unsigned __int64)this + 232) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v12 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
  v14[0] = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v14);
  v14[1] = this;
  v15[0] = off_180298060;
  v15[1] = this;
  v14[0] = 0LL;
  v15[2] = this;
  v15[13] = v15;
  v4 = (SystemSettings::Personalization::CLockScreenPreview *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                                                &v13,
                                                                v3,
                                                                (__int64)v15);
  v6 = v4;
  if ( (SystemSettings::Personalization::CLockScreenPreview *)((char *)this + 272) != v4 )
  {
    v7 = *(wil::details **)v4;
    v8 = *v2;
    if ( *v2 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v8, v10);
      SetLastError(LastError);
    }
    *v2 = v7;
    *(_QWORD *)v6 = 0LL;
  }
  if ( v13 )
    wil::details::delete_wnf_subscription_state(v13, v5);
  wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v15);
  wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v15);
  v12 = 0LL;
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenPreview *))(*(_QWORD *)this + 16LL))(this);
  return this;
}
