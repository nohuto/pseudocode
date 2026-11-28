/*
 * XREFs of ?_FromImpl@cancellation_token@pplx@@SA?AV12@PEAV_CancellationTokenState@details@2@@Z @ 0x18011E5F4
 * Callers:
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180120E24 (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall pplx::cancellation_token::_FromImpl(_QWORD *a1, __int64 a2)
{
  if ( a2 == 2 )
    a2 = 0LL;
  *a1 = a2;
  if ( a2 )
    _InterlockedExchangeAdd((volatile signed __int32 *)(a2 + 8), 1u);
  return a1;
}
