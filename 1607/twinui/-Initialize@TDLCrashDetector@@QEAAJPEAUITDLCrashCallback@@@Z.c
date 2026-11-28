/*
 * XREFs of ?Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z @ 0x18019BC18
 * Callers:
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800FC33C (-RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@QEAA@XZ @ 0x1801355D8 (--1-$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@QEAA@XZ.c)
 *     ??4?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801371E8 (--4-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@w.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ??$make_wnf_subscription_nothrow@U_VE_PIPE_CLOSED@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@K@Z @ 0x18019BD3C (--$make_wnf_subscription_nothrow@U_VE_PIPE_CLOSED@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x1803D1AC0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 */

__int64 __fastcall TDLCrashDetector::Initialize(PSC_NOTIFICATION_REGISTRATION *this, PVOID pCallbackContext)
{
  SC_HANDLE v4; // rax
  SC_HANDLE v5; // rdi
  SC_HANDLE v6; // rax
  SC_HANDLE v7; // rbx
  __int64 v8; // rdx
  _QWORD *wnf_subscription; // rax
  struct wil::details::wnf_subscription_state_base *v10; // rdx
  unsigned int v11; // esi
  signed int v13; // eax
  signed int Error; // eax
  __int64 v15; // r9
  __int64 v16; // rdx
  wil::details *v17; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD v18[14]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v4 = OpenSCManagerW(0LL, 0LL, 1u);
  v5 = v4;
  if ( v4 )
  {
    v6 = OpenServiceW(v4, L"tiledatamodelsvc", 4u);
    v7 = v6;
    if ( v6 )
    {
      SubscribeServiceChangeNotifications(
        v6,
        SC_EVENT_STATUS_CHANGE,
        TDLCrashDetector::s_ServiceCallback,
        pCallbackContext,
        this);
      v18[1] = pCallbackContext;
      v18[0] = &wistd::_Func_impl<wistd::_Callable_obj<_lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3_,0>,wistd::details::function_allocator<wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>>,void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::`vftable';
      v18[12] = v18;
      wnf_subscription = (_QWORD *)wil::make_wnf_subscription_nothrow<_VE_PIPE_CLOSED>(&v17, v8, v18);
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>>::operator=(
        this + 1,
        wnf_subscription);
      if ( v17 )
        wil::details::delete_wnf_subscription_state(v17, v10);
      wistd::function<void (_VE_PIPE_CLOSED const &)>::~function<void (_VE_PIPE_CLOSED const &)>((__int64)v18);
      if ( this[1] )
      {
        v11 = 0;
LABEL_7:
        if ( v7 )
          CloseServiceHandle(v7);
        CloseServiceHandle(v5);
        return v11;
      }
      v11 = -2147024882;
      v16 = 45LL;
      v15 = 2147942414LL;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v11 = Error;
      if ( Error >= 0 )
        goto LABEL_7;
      v15 = (unsigned int)Error;
      v16 = 32LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v16,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\tdlcrashdetector.h",
      (const char *)v15);
    goto LABEL_7;
  }
  v13 = ResultFromKnownLastError();
  v11 = v13;
  if ( v13 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\tdlcrashdetector.h",
      (const char *)(unsigned int)v13);
  return v11;
}
