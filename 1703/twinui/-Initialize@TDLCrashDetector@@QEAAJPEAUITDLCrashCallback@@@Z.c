/*
 * XREFs of ?Initialize@TDLCrashDetector@@QEAAJPEAUITDLCrashCallback@@@Z @ 0x1800A0920
 * Callers:
 *     ?RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180041B64 (-RuntimeClassInitialize@CStartExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180026DD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180038DF8 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$make_wnf_subscription_nothrow@U_VE_PIPE_CLOSED@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_VE_PIPE_CLOSED@@@Z@wistd@@K@Z @ 0x1800A0A60 (--$make_wnf_subscription_nothrow@U_VE_PIPE_CLOSED@@@wil@@YA-AV-$unique_any_t@V-$unique_storage@U.c)
 *     ?_Tidy@?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1800A16E0 (-_Tidy@-$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUwnf_subscription_state_base@23@@Z @ 0x1800A2FF8 (-reset@-$unique_storage@U-$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall TDLCrashDetector::Initialize(TDLCrashDetector *this, ITDLCrashCallback *callback)
{
  SC_HANDLE v4; // rax
  SC_HANDLE v5; // rdi
  SC_HANDLE v6; // rax
  SC_HANDLE v7; // rbx
  const _WNF_STATE_NAME *v8; // rdx
  unsigned int v9; // r9d
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *wnf_subscription; // rax
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *p_m_VEPipeClosedWnfSubscription; // rsi
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > *v12; // r14
  unsigned int v13; // esi
  HRESULT v15; // eax
  int Error; // eax
  HRESULT v17; // r9d
  unsigned int v18; // edx
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (__cdecl*)(wil::details::wnf_subscription_state_base *),&wil::details::delete_wnf_subscription_state,wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t> > > result; // [rsp+30h] [rbp-A8h] BYREF
  wistd::function<void __cdecl(_VE_PIPE_CLOSED const &)> stateName; // [rsp+40h] [rbp-98h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+0h]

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
        callback,
        &this->m_registration);
      stateName._Space._Pfn[1] = (void (__fastcall *)())callback;
      stateName._Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_47ac1f95ee7b1ef0521a1455d5cbf6c3__0__wistd::details::function_allocator_wistd::_Func_class_void__VE_PIPE_CLOSED_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__VE_PIPE_CLOSED_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
      stateName._Impl = (wistd::_Func_base<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&stateName;
      wnf_subscription = wil::make_wnf_subscription_nothrow<_VE_PIPE_CLOSED>(&result, v8, &stateName, v9);
      p_m_VEPipeClosedWnfSubscription = &this->m_VEPipeClosedWnfSubscription;
      v12 = wnf_subscription;
      if ( p_m_VEPipeClosedWnfSubscription != wnf_subscription )
      {
        wil::details::unique_storage<wil::details::resource_policy<wil::details::wnf_subscription_state_base *,void (*)(wil::details::wnf_subscription_state_base *),&void wil::details::delete_wnf_subscription_state(wil::details::wnf_subscription_state_base *),wistd::integral_constant<unsigned __int64,2>,wil::details::wnf_subscription_state_base *,0,std::nullptr_t>>::reset(
          p_m_VEPipeClosedWnfSubscription,
          wnf_subscription->m_ptr);
        v12->m_ptr = 0LL;
      }
      if ( result.m_ptr )
        wil::details::delete_wnf_subscription_state((boost::detail::sp_counted_base *)result.m_ptr);
      wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy((wistd::_Func_class<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&stateName);
      wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy((wistd::_Func_class<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&stateName);
      if ( p_m_VEPipeClosedWnfSubscription->m_ptr )
      {
        v13 = 0;
LABEL_9:
        if ( v7 )
          CloseServiceHandle(v7);
        CloseServiceHandle(v5);
        return v13;
      }
      v13 = -2147024882;
      v18 = 45;
      v17 = -2147024882;
    }
    else
    {
      Error = ResultFromKnownLastError();
      v13 = Error;
      if ( Error >= 0 )
        goto LABEL_9;
      v17 = Error;
      v18 = 32;
    }
    wil::details::in1diag3::Return_Hr(retaddr, v18, "shell\\twinui\\experiencemanagers\\lib\\tdlcrashdetector.h", v17);
    goto LABEL_9;
  }
  v15 = ResultFromKnownLastError();
  v13 = v15;
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x1Eu, "shell\\twinui\\experiencemanagers\\lib\\tdlcrashdetector.h", v15);
  return v13;
}
