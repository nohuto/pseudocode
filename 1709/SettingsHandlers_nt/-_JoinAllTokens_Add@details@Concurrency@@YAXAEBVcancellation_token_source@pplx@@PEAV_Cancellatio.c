/*
 * XREFs of ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180134EF4
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x180135540 (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800CD6C0 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1800CE994 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     pplx::cancellation_token::register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___ @ 0x18012BD00 (pplx--cancellation_token--register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_JoinAllTokens_Add(
        volatile signed __int32 **this,
        const struct pplx::cancellation_token_source *a2,
        struct pplx::details::_CancellationTokenState *a3)
{
  volatile signed __int32 *v3; // rax
  pplx::details::_RefCounterBase *v4; // [rsp+48h] [rbp+10h] BYREF
  pplx::details::_RefCounterBase *v5; // [rsp+50h] [rbp+18h] BYREF
  pplx::details::_RefCounterBase *v6; // [rsp+58h] [rbp+20h] BYREF

  if ( ((unsigned __int64)a2 & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    v5 = a2;
    _InterlockedExchangeAdd((volatile signed __int32 *)a2 + 2, 1u);
    v3 = *this;
    if ( *this )
      _InterlockedExchangeAdd(v3 + 2, 1u);
    v4 = (pplx::details::_RefCounterBase *)v3;
    pplx::cancellation_token::register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___(&v5, &v6, (__int64 *)&v4);
    if ( v6 )
      pplx::details::_RefCounterBase::_Release(v6);
    if ( v4 )
      pplx::details::_RefCounterBase::_Release(v4);
    pplx::cancellation_token::_Clear(&v5);
  }
}
