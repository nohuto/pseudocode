/*
 * XREFs of ?_Tidy@?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAXXZ @ 0x1800A32A8
 * Callers:
 *     ??0CPlayToReceiverManager@@QEAA@XZ @ 0x18008F748 (--0CPlayToReceiverManager@@QEAA@XZ.c)
 *     _lambda_862fddce7114302cf6bad92aee53b390_::operator() @ 0x1800A0E94 (_lambda_862fddce7114302cf6bad92aee53b390_--operator().c)
 *     ?PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ @ 0x1800A2560 (-PerformDelayedInitialization@EnterpriseChromeServiceProvider@@UEAAJXZ.c)
 *     ?SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ @ 0x1800A2A2C (-SubscribeToStoreWnfMessages@StoreFrontHelper@@AEAAJXZ.c)
 *     ?_Resetm@?$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAX$$QEAV12@@Z @ 0x1800A3378 (-_Resetm@-$_Func_class@XU_Nil@wistd@@U12@U12@U12@U12@U12@U12@@wistd@@IEAAX$$QEAV12@@Z.c)
 *     ?RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ @ 0x1800A4D18 (-RuntimeClassInitialize@CApplicabilityCacheMonitor@@QEAAJXZ.c)
 *     ??1?$function@$$A6AXXZ@wistd@@QEAA@XZ @ 0x1801872E8 (--1-$function@$$A6AXXZ@wistd@@QEAA@XZ.c)
 *     ??_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z @ 0x1801A2A28 (--_Gevent_watcher_state@details@wil@@QEAAPEAXI@Z.c)
 *     ??1?$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ @ 0x180255000 (--1-$wnf_subscription_state@Uempty_wnf_state@details@wil@@@details@wil@@UEAA@XZ.c)
 * Callees:
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x18004CC30 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__ea_18004CC30.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x1800A2250 (wistd--_Func_impl_wistd--_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd--detai.c)
 *     wistd::_Func_impl_wistd::_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this @ 0x1800A2350 (wistd--_Func_impl_wistd--_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd--detai.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil>::_Tidy(
        wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *this,
        __int64 a2)
{
  wistd::_Func_base<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *Impl; // rcx
  void (__fastcall *Delete_this)(wistd::_Func_base<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *, bool); // rax

  Impl = this->_Impl;
  if ( Impl )
  {
    LOBYTE(a2) = Impl != (wistd::_Func_base<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)this;
    Delete_this = Impl->_Delete_this;
    if ( (char *)Delete_this == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this )
    {
      wistd::_Func_impl_wistd::_Callable_obj__lambda_2491d1b35770b3c6a28e1dccdfc954be__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this(
        (wistd::_Func_impl<wistd::_Callable_obj<<lambda_2491d1b35770b3c6a28e1dccdfc954be>,0>,wistd::details::function_allocator<wistd::_Func_class<void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> >,void,int const &,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)Impl,
        a2);
    }
    else if ( (char *)Delete_this == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this )
    {
      wistd::_Func_impl_wistd::_Callable_obj__lambda_2cb1e939e009e60f504d5925d9314de2__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this(
        (wistd::_Func_impl<wistd::_Callable_obj<<lambda_2cb1e939e009e60f504d5925d9314de2>,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> >,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)Impl,
        a2);
    }
    else if ( (char *)Delete_this == (char *)wistd::_Func_impl_wistd::_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this )
    {
      wistd::_Func_impl_wistd::_Callable_obj__lambda_7134f90782941d576add0fd1569e9754__0__wistd::details::function_allocator_wistd::_Func_class_void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Delete_this(
        (wistd::_Func_impl<wistd::_Callable_obj<<lambda_7134f90782941d576add0fd1569e9754>,0>,wistd::details::function_allocator<wistd::_Func_class<void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> >,void,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil,wistd::_Nil> *)Impl,
        a2);
    }
    else
    {
      Delete_this(Impl, a2);
    }
    this->_Impl = 0LL;
  }
}
