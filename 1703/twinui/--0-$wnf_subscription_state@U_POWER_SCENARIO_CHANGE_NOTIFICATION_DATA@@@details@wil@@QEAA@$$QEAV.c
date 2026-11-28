/*
 * XREFs of ??0?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@@Z @ 0x180027050
 * Callers:
 *     ??$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBU_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@01@@Z @ 0x180026E28 (--$make_wnf_subscription_state@U_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA@@@details@wil@@YAJAEBU_.c)
 * Callees:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd::details::function_allocator_wistd::_Func_class_void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x180027150 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd--detai.c)
 *     ?_Tidy@?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1800A16E0 (-_Tidy@-$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>(
        wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA> *this,
        wistd::_Func_class<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *callback)
{
  wistd::function<void __cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)> *p_m_callback; // rbx
  wistd::function<void __cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)> *Impl; // rcx
  wistd::_Func_base<void,_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *(__fastcall *v5)(void *); // rax
  wistd::_Func_base<void,_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *v6; // rax

  this->m_subscription.m_ptr = 0LL;
  this->__vftable = (wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>_vtbl *)wil::details::wnf_subscription_state<_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA>::`vftable';
  p_m_callback = &this->m_callback;
  this->m_callback._Impl = 0LL;
  Impl = (wistd::function<void __cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)> *)callback->_Impl;
  if ( Impl )
  {
    if ( Impl == (wistd::function<void __cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)> *)callback )
    {
      v5 = (wistd::_Func_base<void,_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *(__fastcall *)(void *))*((_QWORD *)Impl->_Space._Pfn[0] + 1);
      if ( v5 == wistd::_Func_impl_wistd::_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd::details::function_allocator_wistd::_Func_class_void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move )
        v6 = wistd::_Func_impl_wistd::_Callable_obj__lambda_f6143f4aaf517f2050871f828bc45883__0__wistd::details::function_allocator_wistd::_Func_class_void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void__POWER_SCENARIO_CHANGE_NOTIFICATION_DATA_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(Impl);
      else
        v6 = (wistd::_Func_base<void,_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)((__int64 (__fastcall *)(wistd::function<void __cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)> *, wistd::function<void __cdecl(_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &)> *))v5)(Impl, p_m_callback);
      p_m_callback->_Impl = v6;
      wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(callback);
    }
    else
    {
      p_m_callback->_Impl = (wistd::_Func_base<void,_POWER_SCENARIO_CHANGE_NOTIFICATION_DATA const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)Impl;
      callback->_Impl = 0LL;
    }
  }
  else
  {
    p_m_callback->_Impl = 0LL;
  }
}
