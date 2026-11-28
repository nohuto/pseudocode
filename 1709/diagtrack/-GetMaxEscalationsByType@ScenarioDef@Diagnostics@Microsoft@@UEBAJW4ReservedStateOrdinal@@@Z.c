/*
 * XREFs of ?GetMaxEscalationsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAJW4ReservedStateOrdinal@@@Z @ 0x1800EE000
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMaxEscalationsByType(__int64 a1, unsigned __int8 a2)
{
  if ( a2 == 252 )
    return *(unsigned int *)(a1 + 260);
  if ( a2 == 253 )
    return *(unsigned int *)(a1 + 248);
  return 0LL;
}
