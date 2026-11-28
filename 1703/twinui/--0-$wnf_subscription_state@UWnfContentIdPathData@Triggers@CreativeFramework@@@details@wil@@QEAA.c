/*
 * XREFs of ??0?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@@Z @ 0x1800A1750
 * Callers:
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x1800A0BC0 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 * Callees:
 *     ?_Tidy@?$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ @ 0x1800A16E0 (-_Tidy@-$_Func_class@XAEBU_VE_PIPE_CLOSED@@U_Nil@wistd@@U23@U23@U23@U23@U23@@wistd@@IEAAXXZ.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_f4ed5e8e63e206f23da5bbe1f0352756__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x1800A17F0 (wistd--_Func_impl_wistd--_Callable_obj__lambda_f4ed5e8e63e206f23da5bbe1f0352756__0__wistd--detai.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
        wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData> *this,
        wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> *callback)
{
  wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> *p_m_callback; // rbx
  wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> *Impl; // rcx
  wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *(__fastcall *v5)(void *); // rax
  wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *v6; // rax
  __int64 v7; // rdx

  this->m_subscription.m_ptr = 0LL;
  this->__vftable = (wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>_vtbl *)wil::details::wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>::`vftable';
  p_m_callback = &this->m_callback;
  this->m_callback._Impl = 0LL;
  Impl = (wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> *)callback->_Impl;
  if ( Impl )
  {
    if ( Impl == callback )
    {
      v5 = (wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *(__fastcall *)(void *))*((_QWORD *)Impl->_Space._Pfn[0] + 1);
      if ( v5 == wistd::_Func_impl_wistd::_Callable_obj__lambda_f4ed5e8e63e206f23da5bbe1f0352756__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move )
        v6 = wistd::_Func_impl_wistd::_Callable_obj__lambda_f4ed5e8e63e206f23da5bbe1f0352756__0__wistd::details::function_allocator_wistd::_Func_class_void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_CreativeFramework::Triggers::WnfContentIdPathData_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(Impl);
      else
        v6 = (wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)((__int64 (__fastcall *)(wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> *, wistd::function<void __cdecl(CreativeFramework::Triggers::WnfContentIdPathData const &)> *))v5)(Impl, p_m_callback);
      p_m_callback->_Impl = v6;
      wistd::_Func_class<void,_VE_PIPE_CLOSED const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        callback,
        v7);
    }
    else
    {
      p_m_callback->_Impl = (wistd::_Func_base<void,CreativeFramework::Triggers::WnfContentIdPathData const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)Impl;
      callback->_Impl = 0LL;
    }
  }
  else
  {
    p_m_callback->_Impl = 0LL;
  }
}
