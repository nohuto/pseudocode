/*
 * XREFs of ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x180158DC0
 * Callers:
 *     ??$Make@VCLockScreenBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCLockScreenBackground@Personalization@SystemSettings@@@12@XZ @ 0x180158A90 (--$Make@VCLockScreenBackground@Personalization@SystemSettings@@$$V@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18002AEDC (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Tidy@?$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x180036590 (-_Tidy@-$_Func_class@JKU_Nil@wistd@@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Register@?$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801523D8 (-Register@-$CSingletonHelper@W4ColorNotification@Personalization@SystemSettings@@@DataModel@Syst.c)
 *     ?Register@?$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801578DC (-Register@-$CSingletonHelper@W4LockScreenNotification@Personalization@SystemSettings@@@DataModel.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x180158B68 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180159F60 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??0CImageWithHistorySetting@@QEAA@XZ @ 0x1801ACC88 (--0CImageWithHistorySetting@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=5
_RTL_CRITICAL_SECTION *__fastcall SystemSettings::Personalization::CLockScreenBackground::CLockScreenBackground(
        _RTL_CRITICAL_SECTION *this)
{
  wil::details **p_SpinCount; // r14
  __int64 v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  SystemSettings::Personalization::CLockScreenBackground *v6; // rax
  struct wil::details::wnf_subscription_state_base *v7; // rdx
  SystemSettings::Personalization::CLockScreenBackground *v8; // r15
  wil::details *v9; // r12
  wil::details *v10; // rdi
  DWORD LastError; // ebx
  struct wil::details::wnf_subscription_state_base *v12; // rdx
  __int64 v13; // rdx
  wil::details *v15[3]; // [rsp+28h] [rbp-79h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp-61h] BYREF
  _QWORD v17[14]; // [rsp+58h] [rbp-49h] BYREF

  v15[1] = (wil::details *)-2LL;
  v15[2] = (wil::details *)this;
  CImageWithHistorySetting::CImageWithHistorySetting((CImageWithHistorySetting *)this);
  this[5].SpinCount = (ULONG_PTR)&SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  this[6].OwningThread = 0LL;
  *(_QWORD *)&this[6].LockCount = this + 6;
  this[6].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&this[6];
  this[6].LockSemaphore = &SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Input::TouchpadSettingUpdate>::CCallback::`vftable';
  *(_QWORD *)&this[7].LockCount = 0LL;
  this[7].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&this[6].SpinCount;
  this[6].SpinCount = (ULONG_PTR)&this[6].SpinCount;
  this->DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *(_QWORD *)&this->LockCount = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,IWeakReferenceSource,SystemSettings::DataModel::ISettingItemTelemetry,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->OwningThread = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this->LockSemaphore = &SystemSettings::DataModel::CFilterKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,SystemSettings::DataModel::ISettingsAppNotification,SystemSettings::DataModel::ISettingItem2,Microsoft::WRL::FtmBase>'};
  this->SpinCount = (ULONG_PTR)&SystemSettings::Taskbar::TaskbarLocation::`vftable'{for `SystemSettings::DataModel::ISettingItem2'};
  this[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)&SystemSettings::DataModel::CTimeZoneSetAutoSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,1,Microsoft::WRL::FtmBase>'};
  this[5].SpinCount = (ULONG_PTR)&SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::CCallback'};
  this[6].LockSemaphore = &SystemSettings::Personalization::CLockScreenBackground::`vftable'{for `SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::CCallback'};
  this[7].OwningThread = 0LL;
  this[7].LockSemaphore = 0LL;
  p_SpinCount = (wil::details **)&this[7].SpinCount;
  this[7].SpinCount = 0LL;
  InitializeCriticalSectionEx(this + 8, 0, 0);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::LockScreenNotification>::Register(
    v3,
    (unsigned __int64)&this[5].SpinCount & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::Personalization::ColorNotification>::Register(
    v4,
    (unsigned __int64)&this[6].LockSemaphore & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v15[0] = (wil::details *)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)v15);
  v16 = this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
  v17[0] = off_180249910;
  v17[1] = this;
  v17[2] = this;
  v17[13] = v17;
  v6 = (SystemSettings::Personalization::CLockScreenBackground *)wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
                                                                   v15,
                                                                   v5,
                                                                   (__int64)v17);
  v8 = v6;
  if ( &this[7].SpinCount != (ULONG_PTR *)v6 )
  {
    v9 = *(wil::details **)v6;
    v10 = *p_SpinCount;
    if ( *p_SpinCount )
    {
      LastError = GetLastError();
      wil::details::delete_wnf_subscription_state(v10, v12);
      SetLastError(LastError);
    }
    *p_SpinCount = v9;
    *(_QWORD *)v8 = 0LL;
  }
  if ( v15[0] )
    wil::details::delete_wnf_subscription_state(v15[0], v7);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v17,
    (__int64)v7);
  wistd::_Func_class<long,unsigned long,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
    (__int64)v17,
    v13);
  ((void (__fastcall *)(_RTL_CRITICAL_SECTION *))this->DebugInfo->ProcessLocksList.Flink)(this);
  return this;
}
