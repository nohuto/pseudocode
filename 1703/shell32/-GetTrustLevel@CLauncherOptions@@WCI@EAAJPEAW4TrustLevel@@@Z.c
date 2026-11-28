/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WCI@EAAJPEAW4TrustLevel@@@Z @ 0x1801153F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 40), a2);
}
