/*
 * XREFs of ?GetCurrentEscalationsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAJW4ReservedStateOrdinal@@@Z @ 0x1800D27A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetCurrentEscalationsByType(__int64 a1, unsigned __int8 a2)
{
  if ( a2 == 252 )
    return *(unsigned int *)(a1 + 352);
  if ( a2 == 253 )
    return *(unsigned int *)(a1 + 328);
  return 0LL;
}
