/*
 * XREFs of pplx::cancellation_token::register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___ @ 0x1800FF570
 * Callers:
 *     ?_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_CancellationTokenState@14@@Z @ 0x180109D5C (-_JoinAllTokens_Add@details@Concurrency@@YAXAEBVcancellation_token_source@pplx@@PEAV_Cancellatio.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ??0exception@@QEAA@XZ_0 @ 0x18001B9DC (--0exception@@QEAA@XZ_0.c)
 *     _CxxThrowException_0 @ 0x18001BA06 (_CxxThrowException_0.c)
 *     ?_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x1800ED0F4 (-_RegisterCallback@_CancellationTokenState@details@pplx@@QEAAXPEAV_CancellationTokenRegistration.c)
 */

struct pplx::details::_CancellationTokenRegistration **__fastcall pplx::cancellation_token::register_callback__lambda_9e97c7f183c14d5d1fd709d10b418904___(
        pplx::details::_CancellationTokenState **a1,
        struct pplx::details::_CancellationTokenRegistration **a2,
        __int64 *a3)
{
  volatile __int32 *v6; // rax
  struct pplx::details::_CancellationTokenRegistration *v7; // rbx
  __int64 v8; // rax
  struct pplx::details::_CancellationTokenRegistration **result; // rax
  _QWORD pExceptionObject[3]; // [rsp+30h] [rbp-58h] BYREF
  char v11; // [rsp+48h] [rbp-40h]
  __int64 v12; // [rsp+58h] [rbp-30h]
  __int64 v13; // [rsp+60h] [rbp-28h]

  if ( !*a1 )
  {
    exception::exception((exception *)pExceptionObject);
    v12 = 0LL;
    pExceptionObject[0] = &bond::StreamException::`vftable';
    v13 = 15LL;
    v11 = 0;
    throw (pplx::invalid_operation *)pExceptionObject;
  }
  v6 = (volatile __int32 *)operator new(0x30uLL);
  v7 = (struct pplx::details::_CancellationTokenRegistration *)v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = &pplx::details::_RefCounterBase::`vftable';
    _InterlockedExchange(v6 + 2, 1);
    *(_QWORD *)v6 = &pplx::details::_CancellationTokenRegistration::`vftable';
    _InterlockedExchange(v6 + 4, 3);
    *((_QWORD *)v6 + 4) = 0LL;
    *(_QWORD *)v6 = &off_1802AEDF0;
    v8 = *a3;
    if ( *a3 )
      _InterlockedExchangeAdd((volatile signed __int32 *)(v8 + 8), 1u);
    *((_QWORD *)v7 + 5) = v8;
  }
  else
  {
    v7 = 0LL;
  }
  pplx::details::_CancellationTokenState::_RegisterCallback(*a1, v7);
  result = a2;
  *a2 = v7;
  return result;
}
