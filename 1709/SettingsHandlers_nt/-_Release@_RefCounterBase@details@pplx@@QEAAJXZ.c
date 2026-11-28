/*
 * XREFs of ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1800CE994
 * Callers:
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x1800C9FD8 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800CD6C0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800CD9DC (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ @ 0x1800CDAD0 (-_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x1800CE470 (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 *     _lambda_9e97c7f183c14d5d1fd709d10b418904_::__lambda_9e97c7f183c14d5d1fd709d10b418904_ @ 0x18012C490 (_lambda_9e97c7f183c14d5d1fd709d10b418904_--__lambda_9e97c7f183c14d5d1fd709d10b418904_.c)
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x18012C758 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x18012C8C8 (--1cancellation_token_source@pplx@@QEAA@XZ.c)
 *     ??_E?$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@UEAAPEAXI@Z @ 0x18012D630 (--_E-$_CancellationTokenCallback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@details@pplx@@UEAA.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180134EF4 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180135540 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall pplx::details::_RefCounterBase::_Release(pplx::details::_RefCounterBase *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    (*(void (__fastcall **)(pplx::details::_RefCounterBase *))(*(_QWORD *)this + 8LL))(this);
  return v1;
}
