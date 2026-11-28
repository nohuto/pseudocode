/*
 * XREFs of _lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_::operator() @ 0x18000DD4C
 * Callers:
 *     ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC (-OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     wil::details::ScopeExitFn__lambda_f7098ad4d3cfca9f2b88ce580ceb87ab___::_ScopeExitFn__lambda_f7098ad4d3cfca9f2b88ce580ceb87ab___ @ 0x1800CBD8C (wil--details--ScopeExitFn__lambda_f7098ad4d3cfca9f2b88ce580ceb87ab___--_ScopeExitFn__lambda_f709.c)
 * Callees:
 *     _TlgWrite @ 0x18000369C (_TlgWrite.c)
 *     ?RearmTimer@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D1E8 (-RearmTimer@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180078680 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_f7098ad4d3cfca9f2b88ce580ceb87ab_::operator()(__int64 a1)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 result; // rax
  Microsoft::Diagnostics::CUtcWatchdog *v5; // rcx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)a1 + 64LL), UnbiasedTime);
  _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)a1 + 72LL), GetTickCount64());
  if ( (unsigned int)CallbackContext > 5 )
    TlgWrite((TraceLoggingHProvider)&CallbackContext, &unk_1801CCE57, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
  Microsoft::Diagnostics::CUtcWatchdog::RearmTimer(*(Microsoft::Diagnostics::CUtcWatchdog **)a1);
  result = *(_QWORD *)(a1 + 8);
  v5 = *(Microsoft::Diagnostics::CUtcWatchdog **)a1;
  *(_OWORD *)((char *)v5 + 120) = *(_OWORD *)result;
  *(_OWORD *)((char *)v5 + 136) = *(_OWORD *)(result + 16);
  *(_OWORD *)((char *)v5 + 152) = *(_OWORD *)(result + 32);
  *(_OWORD *)((char *)v5 + 168) = *(_OWORD *)(result + 48);
  *(_OWORD *)((char *)v5 + 184) = *(_OWORD *)(result + 64);
  *(_OWORD *)((char *)v5 + 200) = *(_OWORD *)(result + 80);
  *(_OWORD *)((char *)v5 + 216) = *(_OWORD *)(result + 96);
  *((_QWORD *)v5 + 29) = *(_QWORD *)(result + 112);
  return result;
}
