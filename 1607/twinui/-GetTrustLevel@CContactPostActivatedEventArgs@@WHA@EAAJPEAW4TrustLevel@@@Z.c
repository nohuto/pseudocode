/*
 * XREFs of ?GetTrustLevel@CContactPostActivatedEventArgs@@WHA@EAAJPEAW4TrustLevel@@@Z @ 0x1801E0150
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactPostActivatedEventArgs::GetTrustLevel(__int64 a1, int *a2)
{
  return AccessibleElementBase::get_CanSelectMultiple((AccessibleElementBase *)(a1 - 112), a2);
}
