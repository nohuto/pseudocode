/*
 * XREFs of wistd::_Func_impl_wistd::_Callable_obj__lambda_3680dc304129d282498140dad1e8929e__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_&___ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move @ 0x1800A34F0
 * Callers:
 *     ??0?$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV?$function@$$A6AXAEBH@Z@wistd@@@Z @ 0x1800A3038 (--0-$wnf_subscription_state@H@details@wil@@QEAA@$$QEAV-$function@$$A6AXAEBH@Z@wistd@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

Microsoft::WRL::ComPtr<ICallingProcessInfo> *__fastcall wistd::_Func_impl_wistd::_Callable_obj__lambda_3680dc304129d282498140dad1e8929e__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_Move(
        _QWORD *_Where,
        Microsoft::WRL::ComPtr<ICallingProcessInfo> *a2)
{
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v4; // rdi
  ICallingProcessInfo *v5; // rbp

  if ( !a2 )
    __fastfail(7u);
  v4 = a2 + 1;
  a2->ptr_ = (ICallingProcessInfo *)wistd::_Func_impl_wistd::_Callable_obj__lambda_3680dc304129d282498140dad1e8929e__0__wistd::details::function_allocator_wistd::_Func_class_void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil____void_int_const_____ptr64_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_wistd::_Nil_::_vftable_;
  a2[1].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2 + 1);
  v5 = (ICallingProcessInfo *)_Where[1];
  _Where[1] = 0LL;
  if ( v4->ptr_ )
    v4->ptr_->Release(v4->ptr_);
  v4->ptr_ = v5;
  return a2;
}
