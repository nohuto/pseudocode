/*
 * XREFs of ??$_ApplyX@EV?$task@X@Concurrency@@@?$_Callable_obj@V_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_@@$0A@@std@@QEAAE$$QEAV?$task@X@Concurrency@@@Z @ 0x18010F04C
 * Callers:
 *     ?_Do_call@?$_Func_impl@U?$_Callable_obj@V_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_@@$0A@@std@@V?$allocator@V?$_Func_class@EV?$task@X@Concurrency@@U_Nil@std@@U34@U34@U34@U34@U34@@std@@@2@EV?$task@X@Concurrency@@U_Nil@2@U62@U62@U62@U62@U62@@std@@UEAAE$$QEAV?$task@X@Concurrency@@@Z @ 0x18011E160 (-_Do_call@-$_Func_impl@U-$_Callable_obj@V_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_@@$0A@@std@@V-.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800173E0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?_Xbad_function_call@std@@YAXXZ @ 0x180018D24 (-_Xbad_function_call@std@@YAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@U?$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z @ 0x180110614 (--0-$shared_ptr@U-$_Task_impl@E@details@Concurrency@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=2
char __fastcall std::_Callable_obj<_lambda_7dbfe4b53791f5d12ea6d1aace3b0249_,0>::_ApplyX<unsigned char,Concurrency::task<void>>(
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
  v3 = *(_QWORD *)(a1 + 24);
  if ( !v3 )
    std::_Xbad_function_call();
  (*(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v3 + 16LL))(v3, v6);
  if ( v7 )
    std::_Ref_count_base::_Decref(v7);
  if ( v5[1] )
    std::_Ref_count_base::_Decref(v5[1]);
  return 0;
}
