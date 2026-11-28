/*
 * XREFs of _lambda_832c95c4ed20620ebbde75547b7f407e_::operator() @ 0x180095C04
 * Callers:
 *     wil::details::ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___::operator() @ 0x180021774 (wil--details--ScopeExitFn__lambda_832c95c4ed20620ebbde75547b7f407e___--operator().c)
 * Callees:
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     _TlgWrite @ 0x180034AC8 (_TlgWrite.c)
 *     ?RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x180096FB8 (-RearmTimer@UtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall lambda_832c95c4ed20620ebbde75547b7f407e_::operator()(__int64 a1)
{
  const GUID *v2; // r8
  const GUID *v3; // r9
  __int64 v4; // rax
  __int64 v5; // rcx
  ULONGLONG UnbiasedTime; // [rsp+30h] [rbp-38h] BYREF
  _BYTE pData[32]; // [rsp+38h] [rbp-30h] BYREF

  if ( **(_BYTE **)a1 || *(_BYTE *)(*(_QWORD *)(a1 + 8) + 785LL) )
  {
    UnbiasedTime = 0LL;
    QueryUnbiasedInterruptTime(&UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 8) + 240LL), UnbiasedTime);
    _InterlockedExchange64((volatile __int64 *)(*(_QWORD *)(a1 + 8) + 248LL), GetTickCount64());
    if ( (unsigned int)dword_18026C3C0 > 5 )
      TlgWrite((TraceLoggingHProvider)&dword_18026C3C0, &unk_1801E24CA, v2, v3, 2u, (EVENT_DATA_DESCRIPTOR *)pData);
    v4 = *(_QWORD *)(a1 + 16);
    v5 = *(_QWORD *)(a1 + 8);
    *(_OWORD *)(v5 + 304) = *(_OWORD *)v4;
    *(_OWORD *)(v5 + 320) = *(_OWORD *)(v4 + 16);
    *(_OWORD *)(v5 + 336) = *(_OWORD *)(v4 + 32);
    *(_OWORD *)(v5 + 352) = *(_OWORD *)(v4 + 48);
    *(_OWORD *)(v5 + 368) = *(_OWORD *)(v4 + 64);
    *(_OWORD *)(v5 + 384) = *(_OWORD *)(v4 + 80);
    *(_OWORD *)(v5 + 400) = *(_OWORD *)(v4 + 96);
    *(_QWORD *)(v5 + 416) = *(_QWORD *)(v4 + 112);
  }
  Microsoft::Diagnostics::UtcWatchdog::RearmTimer(*(Microsoft::Diagnostics::UtcWatchdog **)(a1 + 8));
}
