/*
 * XREFs of ?GetMaxEscalationDurationMsByType@CScenarioDef@Diagnostics@Microsoft@@UEBAKW4ReservedStateOrdinal@@@Z @ 0x1800D2890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CScenarioDef::GetMaxEscalationDurationMsByType(
        __int64 a1,
        unsigned __int8 a2)
{
  if ( a2 == 252 )
    return *(unsigned int *)(a1 + 372);
  if ( a2 == 253 )
    return *(unsigned int *)(a1 + 348);
  return 0LL;
}
