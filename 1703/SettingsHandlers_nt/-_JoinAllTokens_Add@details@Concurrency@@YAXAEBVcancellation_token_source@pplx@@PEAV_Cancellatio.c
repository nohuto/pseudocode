/*
 * XREFs of ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180109D5C
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$task@X@Concurrency@@@std@@@std@@@std@@1@Z @ 0x18010A63C (-_Perform@-$_WhenAllImpl@XV-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@V-$task@X@Concurre.c)
 * Callees:
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x1800EAC6C (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x1800ED1D0 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
 *     pplx::cancellation_token::register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___ @ 0x1800FF570 (pplx--cancellation_token--register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___.c)
 *     ?_FromImpl@cancellation_token@pplx@@SA?AV12@PEAV_CancellationTokenState@details@2@@Z @ 0x180107B60 (-_FromImpl@cancellation_token@pplx@@SA-AV12@PEAV_CancellationTokenState@details@2@@Z.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Concurrency::details::_JoinAllTokens_Add(
        Concurrency::details *this,
        __int64 a2,
        struct pplx::details::_CancellationTokenState *a3)
{
  volatile signed __int32 **v3; // r8
  volatile signed __int32 *v4; // rcx
  pplx::details::_RefCounterBase *v5; // [rsp+48h] [rbp+10h] BYREF
  pplx::details::_RefCounterBase *v6; // [rsp+50h] [rbp+18h] BYREF
  pplx::details::_RefCounterBase *v7; // [rsp+58h] [rbp+20h] BYREF

  if ( (a2 & 0xFFFFFFFFFFFFFFFDuLL) != 0 )
  {
    pplx::cancellation_token::_FromImpl(&v6, a2);
    v4 = *v3;
    if ( *v3 )
      _InterlockedExchangeAdd(v4 + 2, 1u);
    v5 = (pplx::details::_RefCounterBase *)v4;
    pplx::cancellation_token::register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___(&v6, &v7, (__int64 *)&v5);
    if ( v7 )
      pplx::details::_RefCounterBase::_Release(v7);
    if ( v5 )
      pplx::details::_RefCounterBase::_Release(v5);
    pplx::cancellation_token::_Clear(&v6);
  }
}
