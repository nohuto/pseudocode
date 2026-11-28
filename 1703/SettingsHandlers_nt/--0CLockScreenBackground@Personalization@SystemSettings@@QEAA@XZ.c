/*
 * XREFs of ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180181B20
 * Callers:
 *     ??$Make@VCLockScreenBackground@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenBackground@Personalization@SystemSettings@@@12@XZ @ 0x1801817E0 (--$Make@VCLockScreenBackground@Personalization@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$Co.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18017BE70 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180180B1C (-Register@-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1801818B8 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180182E00 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x1801DB0B8 (--0CImageWithHistorySetting@@QEAA@XZ.c)
 *     ?_Tidy@?$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180233840 (-_Tidy@-$_Func_class@JU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18028771C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=9
SystemSettings::Personalization::CLockScreenBackground *__fastcall SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground(
        SystemSettings::Personalization::CLockScreenBackground *this)
{
  wil::details **v2; // r14
  __int64 v3; // rcx
  __int64 v4; // rdx
  SystemSettings::Personalization::CLockScreenBackground *v5; // rax
  struct wil::details::wnf_subscription_state_base *v6; // rdx
  SystemSettings::Personalization::CLockScreenBackground *v7; // r15
  wil::details *v8; // r12
  wil::details *v9; // rsi
  DWORD LastError; // ebx
  struct wil::details::wnf_subscription_state_base *v11; // rdx
  SystemSettings::Personalization::CLockScreenBackground *v13; // [rsp+28h] [rbp-79h] BYREF
  wil::details *v14; // [rsp+30h] [rbp-71h] BYREF
  _QWORD v15[4]; // [rsp+38h] [rbp-69h] BYREF
  _QWORD v16[14]; // [rsp+58h] [rbp-49h] BYREF

  v15[2] = -2LL;
  v15[3] = this;
  CImageWithHistorySetting::CImageWithHistorySetting(this);
  *((_QWORD *)this + 27) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 29) = (char *)this + 224;
  *((_QWORD *)this + 28) = (char *)this + 224;
  *((_QWORD *)this + 31) = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 33) = (char *)this + 256;
  *((_QWORD *)this + 32) = (char *)this + 256;
  *(_QWORD *)this = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CBatterySaverUsageDataDuration::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Taskbar::TaskbarLock::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingsAppNotification,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 4) = &SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 27) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::CCallback'};
  *((_QWORD *)this + 31) = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  *((_QWORD *)this + 35) = 0LL;
  *((_QWORD *)this + 36) = 0LL;
  v2 = (wil::details **)((char *)this + 296);
  *((_QWORD *)this + 37) = 0LL;
  InitializeCriticalSectionEx((LPCRITICAL_SECTION)((char *)this + 304), 0, 0);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Register(
    v3,
    ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    (__int64)this + 248,
    ((unsigned __int64)this + 248) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v13 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
  v15[0] = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
  v15[1] = this;
  v16[0] = off_180298030;
  v16[1] = this;
  v15[0] = 0LL;
  v16[2] = this;
  v16[13] = v16;
  v5 = (SystemSettings::Personalization::CLockScreenBackground *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                                                   &v14,
                                                                   v4,
                                                                   (__int64)v16);
  v7 = v5;
  if ( (SystemSettings::Personalization::CLockScreenBackground *)((char *)this + 296) != v5 )
  {
    v8 = *(wil::details **)v5;
    v9 = *v2;
    if ( *v2 )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v9, v11);
      SetLastError(LastError);
    }
    *v2 = v8;
    *(_QWORD *)v7 = 0LL;
  }
  if ( v14 )
    wil::details::delete_wnf_subscription_state(v14, v6);
  wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v16);
  wistd::_Func_class<long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(v16);
  v13 = 0LL;
  (*(void (__fastcall **)(SystemSettings::Personalization::CLockScreenBackground *))(*(_QWORD *)this + 16LL))(this);
  return this;
}
