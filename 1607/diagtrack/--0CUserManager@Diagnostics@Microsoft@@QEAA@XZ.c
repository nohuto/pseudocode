/*
 * XREFs of ??0CUserManager@Diagnostics@Microsoft@@QEAA@XZ @ 0x18000AF7C
 * Callers:
 *     ??$make_unique@VCUserManager@Diagnostics@Microsoft@@$$V@std@@YA?AV?$unique_ptr@VCUserManager@Diagnostics@Microsoft@@U?$default_delete@VCUserManager@Diagnostics@Microsoft@@@std@@@0@XZ @ 0x18004FE1C (--$make_unique@VCUserManager@Diagnostics@Microsoft@@$$V@std@@YA-AV-$unique_ptr@VCUserManager@Dia.c)
 * Callees:
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800071B4 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z @ 0x18000A844 (-AddUser@CUserManager@Diagnostics@Microsoft@@AEAAXK_K@Z.c)
 *     ??1?$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ @ 0x18001575C (--1-$function@$$A6AXAEBU_SEB_EVENT_HEADER@@@Z@wistd@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800158C0 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ??0recursive_mutex@std@@QEAA@XZ @ 0x18003F5C4 (--0recursive_mutex@std@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180040214 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180044D68 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     ??$make_wnf_subscription_nothrow@I@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBI@Z@wistd@@K@Z @ 0x18004D6E8 (--$make_wnf_subscription_nothrow@I@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy.c)
 *     __security_check_cookie @ 0x1800505E0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180052A30 (_guard_dispatch_icall_nop.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x18009770C (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ??$MakeAgileCallback@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@QEAVCUserManager@Diagnostics@Microsoft@@P8456@EAAJPEAUIUserWatcher@System@3@PEAUIUserChangedEventArgs@83@@Z@wil@@YA?AV?$ComPtr@U?$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventArgs@23@@Foundation@Windows@@@WRL@Microsoft@@$$QEBQEAVCUserManager@Diagnostics@3@$$QEAP8453@EAAJPEAUIUserWatcher@System@Windows@@PEAUIUserChangedEventArgs@78@@Z@Z @ 0x180099014 (--$MakeAgileCallback@U-$ITypedEventHandler@PEAVUserWatcher@System@Windows@@PEAVUserChangedEventA.c)
 *     ?reset@?$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exception_policy@wil@@@wil@@QEAAXXZ @ 0x18009B70C (-reset@-$com_ptr_t@UIPushNotificationChannel@PushNotifications@Networking@Windows@@Uerr_exceptio.c)
 */

// Hidden C++ exception states: #wind=11
Microsoft::Diagnostics::CUserManager *__fastcall Microsoft::Diagnostics::CUserManager::CUserManager(
        Microsoft::Diagnostics::CUserManager *this)
{
  _QWORD *v2; // r14
  char *v3; // rsi
  int v4; // eax
  wil::details::in1diag3 *v5; // rcx
  unsigned int v6; // ebx
  unsigned int v7; // r15d
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v12; // rdx
  __int64 v14; // rcx
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  char *v18; // rax
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  int v24[2]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v25; // [rsp+30h] [rbp-D8h] BYREF
  __int64 v26; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v27; // [rsp+40h] [rbp-C8h] BYREF
  HANDLE hObject; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v29; // [rsp+50h] [rbp-B8h] BYREF
  __int64 (__fastcall *v30)(Microsoft::Diagnostics::CUserManager *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *); // [rsp+58h] [rbp-B0h] BYREF
  Microsoft::Diagnostics::CUserManager *v31; // [rsp+60h] [rbp-A8h] BYREF
  __int64 (__fastcall *v32)(Microsoft::Diagnostics::CUserManager *__hidden, struct Windows::System::IUserWatcher *, struct Windows::System::IUserChangedEventArgs *); // [rsp+68h] [rbp-A0h] BYREF
  Microsoft::Diagnostics::CUserManager *v33; // [rsp+70h] [rbp-98h] BYREF
  wil::details *v34[3]; // [rsp+78h] [rbp-90h] BYREF
  char v35; // [rsp+90h] [rbp-78h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-70h] BYREF
  __int64 v37; // [rsp+B0h] [rbp-58h]
  _QWORD v38[14]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v34[1] = (wil::details *)-2LL;
  v34[2] = this;
  std::recursive_mutex::recursive_mutex(this);
  std::recursive_mutex::recursive_mutex((Microsoft::Diagnostics::CUserManager *)((char *)this + 80));
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  v2 = (_QWORD *)((char *)this + 240);
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  v3 = (char *)this + 256;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  _InterlockedExchange((volatile __int32 *)this + 46, -(RtlIsMultiSessionSku() != 0));
  v24[0] = 0;
  v27 = 0LL;
  v4 = UMgrEnumerateSessionUsers(v24, &v27);
  v5 = retaddr;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x21,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
      (const char *)(unsigned int)v4,
      v24[0]);
    __debugbreak();
  }
  v6 = 0;
  if ( v24[0] )
  {
    do
    {
      v7 = *(_DWORD *)(v27 + 16LL * v6 + 8);
      v8 = *(_QWORD *)(v27 + 16LL * v6);
      hObject = 0LL;
      v9 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(&hObject);
      if ( (int)UMgrQueryUserToken(v8, v9) >= 0 )
        Microsoft::Diagnostics::CUserManager::AddUser(this, v7, v8);
      v5 = (wil::details::in1diag3 *)hObject;
      if ( (char *)hObject - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
        CloseHandle(hObject);
      ++v6;
    }
    while ( v6 < v24[0] );
    v3 = (char *)this + 256;
  }
  if ( (unsigned int)XblaIsConsole(v5) )
  {
    v26 = 0LL;
    v37 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&hstringHeader, L"Windows.System.User", 0x14u, 0x13u);
    v14 = v26;
    v26 = 0LL;
    if ( v14 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    if ( (int)RoGetActivationFactory(v37, &GUID_155eb23b_242a_45e0_a2e9_3171fc6a7fdd, &v26) >= 0 )
    {
      v15 = v26;
      wil::com_ptr_t<Windows::Networking::PushNotifications::IPushNotificationChannel,wil::err_exception_policy>::reset((char *)this + 240);
      v16 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v15 + 48LL))(v15, (char *)this + 240);
      if ( v16 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x36,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)(unsigned int)v16,
          v24[0]);
        __debugbreak();
      }
      v30 = Microsoft::Diagnostics::CUserManager::OnUserAuthStatusChanged;
      v31 = this;
      wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *>,Microsoft::Diagnostics::CUserManager * const,long (Microsoft::Diagnostics::CUserManager::*)(Windows::System::IUserWatcher *,Windows::System::IUserChangedEventArgs *)>(
        &v25,
        &v31,
        &v30);
      v17 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v2 + 120LL))(*v2, v25, (char *)this + 248);
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x39,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)(unsigned int)v17,
          v24[0]);
        __debugbreak();
      }
      v32 = Microsoft::Diagnostics::CUserManager::OnUserRemoved;
      v33 = this;
      v18 = (char *)wil::MakeAgileCallback<Windows::Foundation::ITypedEventHandler<Windows::System::UserWatcher *,Windows::System::UserChangedEventArgs *>,Microsoft::Diagnostics::CUserManager * const,long (Microsoft::Diagnostics::CUserManager::*)(Windows::System::IUserWatcher *,Windows::System::IUserChangedEventArgs *)>(
                      &v29,
                      &v33,
                      &v32);
      v19 = 0LL;
      if ( &v35 != v18 )
      {
        v19 = *(_QWORD *)v18;
        *(_QWORD *)v18 = 0LL;
      }
      v20 = v25;
      v25 = v19;
      if ( v20 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      v21 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      }
      v22 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v2 + 88LL))(*v2, v25, v3);
      if ( v22 < 0 )
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x3C,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\usermanager.cpp",
          (const char *)(unsigned int)v22,
          v24[0]);
      v23 = v25;
      if ( v25 )
      {
        v25 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    if ( v26 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  }
  else
  {
    v38[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_7ed34544ecc9ecec732260290802a2c5_,0>,wistd::details::function_allocator<wistd::_Func_class<void,unsigned int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,unsigned int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
    v38[1] = this;
    v38[12] = v38;
    wnf_subscription = wil::make_wnf_subscription_nothrow<unsigned int>(v34, v10, v38);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
      (char *)this + 264,
      wnf_subscription);
    if ( v34[0] )
      wil::details::delete_wnf_subscription_state(v34[0], v12);
    wistd::function<void (_SEB_EVENT_HEADER const &)>::~function<void (_SEB_EVENT_HEADER const &)>(v38);
  }
  if ( v27 )
    UMgrFreeSessionUsers();
  return this;
}
