/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WBBA@EAAJPEAW4TrustLevel@@@Z @ 0x18011FB80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 272), a2);
}
