/*
 * XREFs of ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180115304
 * Callers:
 *     _lambda_bd362193b244db5d2bf684fcf53e6607_::__lambda_bd362193b244db5d2bf684fcf53e6607_ @ 0x18010894C (_lambda_bd362193b244db5d2bf684fcf53e6607_--__lambda_bd362193b244db5d2bf684fcf53e6607_.c)
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ @ 0x180108B78 (--1-$_Task_impl@E@details@Concurrency@@UEAA@XZ.c)
 *     ??1_CancellationTokenState@details@pplx@@UEAA@XZ @ 0x180108DD0 (--1_CancellationTokenState@details@pplx@@UEAA@XZ.c)
 *     ??1_Task_impl_base@details@Concurrency@@UEAA@XZ @ 0x180108F70 (--1_Task_impl_base@details@Concurrency@@UEAA@XZ.c)
 *     ??1cancellation_token_source@pplx@@QEAA@XZ @ 0x18010904C (--1cancellation_token_source@pplx@@QEAA@XZ.c)
 *     ??_E?$_CancellationTokenCallback@V_lambda_bd362193b244db5d2bf684fcf53e6607_@@@details@pplx@@UEAAPEAXI@Z @ 0x18010A0D0 (--_E-$_CancellationTokenCallback@V_lambda_bd362193b244db5d2bf684fcf53e6607_@@@details@pplx@@UEAA.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x180110960 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1801120C0 (-_DeregisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistrati.c)
 *     ?_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ @ 0x1801144C0 (-_Invoke@_CancellationTokenRegistration@details@pplx@@AEAAXXZ.c)
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180114538 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180114B80 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000E4E0 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall pplx::details::_RefCounterBase::_Release(pplx::details::_RefCounterBase *this)
{
  unsigned __int32 v1; // esi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
    (*(void (__fastcall **)(pplx::details::_RefCounterBase *))(*(_QWORD *)this + 8LL))(this);
  return v1;
}
