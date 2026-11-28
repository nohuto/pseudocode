/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WOI@EAAJPEAW4TrustLevel@@@Z @ 0x18011FC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 232), a2);
}
