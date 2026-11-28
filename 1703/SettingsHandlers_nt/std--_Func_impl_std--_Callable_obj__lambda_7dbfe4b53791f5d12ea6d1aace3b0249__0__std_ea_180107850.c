/*
 * XREFs of std::_Func_impl_std::_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call @ 0x180107850
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18001A79C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x18001AFAC (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180278CC8 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Func_impl_std::_Callable_obj__lambda_7dbfe4b53791f5d12ea6d1aace3b0249__0__std::allocator_std::_Func_class_unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil____unsigned_char_Concurrency::task_void__std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil_::_Do_call(
        __int64 a1,
        std::_Ref_count_base **a2)
{
  __int64 v3; // rcx
  std::_Ref_count_base *v5[2]; // [rsp+28h] [rbp-28h] BYREF
  _BYTE v6[8]; // [rsp+38h] [rbp-18h] BYREF
  std::_Ref_count_base *v7; // [rsp+40h] [rbp-10h]

  *(_OWORD *)v5 = 0LL;
  if ( v5 != a2 )
  {
    v5[1] = a2[1];
    a2[1] = 0LL;
    v5[0] = *a2;
    *a2 = 0LL;
  }
  std::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>::shared_ptr<Concurrency::details::_Task_impl<unsigned char>>(
    v6,
    v5);
  v3 = *(_QWORD *)(a1 + 32);
  if ( !v3 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 16LL))(v3, v6);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  if ( v5[1] )
    std::_Ref_count_base::_Decref(v5[1]);
  return 0;
}
