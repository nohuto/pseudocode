/*
 * XREFs of ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180120E24
 * Callers:
 *     ?_Perform@?$_WhenAllImpl@XV?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@@details@Concurrency@@SA?AV?$task@X@3@AEBVtask_options@3@V?$_Array_iterator@V?$task@X@Concurrency@@$04@std@@1@Z @ 0x180121570 (-_Perform@-$_WhenAllImpl@XV-$_Array_iterator@V-$task@X@Concurrency@@$04@std@@@details@Concurrenc.c)
 * Callees:
 *     ??$register_callback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@cancellation_token@pplx@@QEBA?AVcancellation_token_registration@1@AEBV_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@Z @ 0x180110070 (--$register_callback@V_lambda_9e97c7f183c14d5d1fd709d10b418904_@@@cancellation_token@pplx@@QEBA-.c)
 *     ?_Clear@cancellation_token@pplx@@AEAAXXZ @ 0x18011C5E8 (-_Clear@cancellation_token@pplx@@AEAAXXZ.c)
 *     ?_FromImpl@cancellation_token@pplx@@SA?AV12@PEAV_CancellationTokenState@details@2@@Z @ 0x18011E5F4 (-_FromImpl@cancellation_token@pplx@@SA-AV12@PEAV_CancellationTokenState@details@2@@Z.c)
 *     ?_Release@_RefCounterBase@details@pplx@@QEAAJXZ @ 0x180121C28 (-_Release@_RefCounterBase@details@pplx@@QEAAJXZ.c)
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
    pplx::cancellation_token::register_callback<_lambda_9e97c7f183c14d5d1fd709d10b418904_>(&v6, &v7, (__int64 *)&v5);
    if ( v7 )
      pplx::details::_RefCounterBase::_Release(v7);
    if ( v5 )
      pplx::details::_RefCounterBase::_Release(v5);
    pplx::cancellation_token::_Clear(&v6);
  }
}
