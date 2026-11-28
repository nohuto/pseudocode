/*
 * XREFs of ??$MethodToTpCallbackAdapterInternal@VCUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@General@Utils@Diagnostics@Microsoft@@CAXPEAVCUtcWatchdog@23@@Z @ 0x18000E140
 * Callers:
 *     ??$MethodToTpCallbackAdapter@VCUtcWatchdog@Diagnostics@Microsoft@@$1?OnTimerExpire@123@AEAAXXZ@General@Utils@Diagnostics@Microsoft@@SAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x18000E160 (--$MethodToTpCallbackAdapter@VCUtcWatchdog@Diagnostics@Microsoft@@$1-OnTimerExpire@123@AEAAXXZ@G.c)
 * Callees:
 *     ?OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ @ 0x18000D3FC (-OnTimerExpire@CUtcWatchdog@Diagnostics@Microsoft@@AEAAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::Utils::General::MethodToTpCallbackAdapterInternal<Microsoft::Diagnostics::CUtcWatchdog,&private: void Microsoft::Diagnostics::CUtcWatchdog::OnTimerExpire(void)>(
        Microsoft::Diagnostics::CUtcWatchdog *a1)
{
  const char *v1; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    Microsoft::Diagnostics::CUtcWatchdog::OnTimerExpire(a1);
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x25E,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\common\\Utils.h",
      v1);
  }
}
