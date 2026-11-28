/*
 * XREFs of ?CalculateTolerance@Utils@Diagnostics@Microsoft@@SA_K_K@Z @ 0x1800D8090
 * Callers:
 *     ?ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18000A2D0 (-ConfigureExpirationTimer@CTraceManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z @ 0x1800F5E70 (-Execute@CDelayAction@Diagnostics@Microsoft@@UEAAJPEAVCWideStringStream@23@@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::Utils::CalculateTolerance(unsigned __int64 a1)
{
  if ( a1 <= 0x5DC )
    return 50LL;
  if ( a1 > 0x1B7740 )
    return 60000LL;
  return 50 * (a1 / 0x5DC);
}
