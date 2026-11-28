/*
 * XREFs of ?GetTrustLevel@CLaunchActivatedEventArgs@@WKA@EAAJPEAW4TrustLevel@@@Z @ 0x18011FBE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLaunchActivatedEventArgs::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 160), a2);
}
