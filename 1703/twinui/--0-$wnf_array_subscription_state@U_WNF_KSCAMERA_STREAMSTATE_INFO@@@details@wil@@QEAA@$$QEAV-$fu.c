/*
 * XREFs of ??0?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@@Z @ 0x1800A1B60
 * Callers:
 *     ??$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_K@Z@wistd@@KPEAPEAU?$wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@01@@Z @ 0x1800A0CB0 (--$make_wnf_array_subscription_state@U_WNF_KSCAMERA_STREAMSTATE_INFO@@@details@wil@@YAJAEBU_WNF_.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_KU_Nil@wistd@@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1800A1BE8 (-_Tidy@-$_Func_class@XPEBU_WNF_KSCAMERA_STREAMSTATE_INFO@@_KU_Nil@wistd@@U23@U23@U23@U23@@wistd@.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x1800A1CC0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__ea_1800A1CC0.c)
 *     ??0wnf_subscription_state_base@details@wil@@QEAA@XZ @ 0x1800A3294 (--0wnf_subscription_state_base@details@wil@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>(
        wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO> *this,
        wistd::function<void __cdecl(_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64)> *callback)
{
  __int64 v4; // rdx
  wistd::_Func_base<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *v5; // rcx
  wistd::_Func_base<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *(__fastcall *Move)(wistd::_Func_base<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *, void *); // rax
  wistd::_Func_base<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *v7; // rax

  wil::details::wnf_subscription_state_base::wnf_subscription_state_base(this);
  this->__vftable = (wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>_vtbl *)wil::details::wnf_array_subscription_state<_WNF_KSCAMERA_STREAMSTATE_INFO>::`vftable';
  this->m_callback._Impl = 0LL;
  v5 = *(wistd::_Func_base<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> **)(v4 + 104);
  if ( v5 )
  {
    if ( v5 == (wistd::_Func_base<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)v4 )
    {
      Move = v5->_Move;
      if ( (char *)Move == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move )
        v7 = wistd::_Func_impl_wistd::_Callable_obj__lambda_597b6c7b56915340a155d8f77c73fa1a__0__wistd::details::function_allocator_wistd::_Func_class_void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__WNF_KSCAMERA_STREAMSTATE_INFO_const_____ptr64_unsigned___int64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(v5);
      else
        v7 = Move(v5, &this->m_callback);
      this->m_callback._Impl = v7;
      wistd::_Func_class<void,_WNF_KSCAMERA_STREAMSTATE_INFO const *,unsigned __int64,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(callback);
    }
    else
    {
      this->m_callback._Impl = v5;
      *(_QWORD *)(v4 + 104) = 0LL;
    }
  }
  else
  {
    this->m_callback._Impl = 0LL;
  }
}
