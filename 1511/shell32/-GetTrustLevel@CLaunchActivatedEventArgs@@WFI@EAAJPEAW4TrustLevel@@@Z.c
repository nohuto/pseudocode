/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WFI@EAAJPEAW4TrustLevel@@@Z @ 0x1801855B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 88), a2);
}
