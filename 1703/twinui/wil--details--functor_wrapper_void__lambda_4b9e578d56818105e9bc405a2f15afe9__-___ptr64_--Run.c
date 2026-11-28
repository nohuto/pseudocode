/*
 * XREFs of wil::details::functor_wrapper_void__lambda_4b9e578d56818105e9bc405a2f15afe9__&___ptr64_::Run @ 0x1800A1900
 * Callers:
 *     ?Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z @ 0x1800A1890 (-Run@FeatureFunctorHost@details@wil@@UEAAJAEAUIFunctor@23@@Z.c)
 * Callees:
 *     ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x1800A0B88 (--$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA-AV-$.c)
 *     ?_Tidy@?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1800A16E0 (-_Tidy@-$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     atexit @ 0x1800FEBA8 (atexit.c)
 */

__int64 __fastcall wil::details::functor_wrapper_void__lambda_4b9e578d56818105e9bc405a2f15afe9______ptr64_::Run(
        const _WNF_STATE_NAME *a1,
        wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *a2,
        __int64 a3,
        unsigned int a4)
{
  __int64 v4; // rdx
  __int64 v5; // rdx
  wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> stateName; // [rsp+20h] [rbp-88h] BYREF

  if ( (`_lambda_4b9e578d56818105e9bc405a2f15afe9_::operator()'::`2'::`local static guard' & 1) == 0 )
  {
    `_lambda_4b9e578d56818105e9bc405a2f15afe9_::operator()'::`2'::`local static guard' |= 1u;
    stateName._Space._Pfn[0] = (void (__fastcall *)())wistd::_Func_impl_wistd::_Callable_obj__lambda_f4ed5e8e63e206f23da5bbe1f0352756__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
    stateName._Impl = (wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)&stateName;
    wil::make_wnf_subscription_nothrow<CreativeFramework::Triggers::WnfContentIdPathData>(a1, a2, &stateName, a4);
    wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      &stateName,
      v4);
    wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
      &stateName,
      v5);
    atexit(`_lambda_4b9e578d56818105e9bc405a2f15afe9_::operator()'::`2'::`dynamic atexit destructor for 'softlandingContentPublished'');
  }
  return 0LL;
}
