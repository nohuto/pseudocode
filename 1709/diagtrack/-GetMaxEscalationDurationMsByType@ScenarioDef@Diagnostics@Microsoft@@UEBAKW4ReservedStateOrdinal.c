/*
 * XREFs of ?GetMaxEscalationDurationMsByType@ScenarioDef@Diagnostics@Microsoft@@UEBAKW4ReservedStateOrdinal@@@Z @ 0x1800EDFD0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::ScenarioDef::GetMaxEscalationDurationMsByType(
        __int64 a1,
        unsigned __int8 a2)
{
  if ( a2 == 252 )
    return *(unsigned int *)(a1 + 268);
  if ( a2 == 253 )
    return *(unsigned int *)(a1 + 256);
  return 0LL;
}
