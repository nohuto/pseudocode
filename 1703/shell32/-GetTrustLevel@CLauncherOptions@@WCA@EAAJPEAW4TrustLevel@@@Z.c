/*
 * XREFs of ?GetTrustLevel@CLauncherOptions@@WCA@EAAJPEAW4TrustLevel@@@Z @ 0x18011F470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CLauncherOptions::GetTrustLevel(__int64 a1, enum AHE_TYPE *a2)
{
  return CExecuteTypeDelegator::GetValue((CExecuteTypeDelegator *)(a1 - 32), a2);
}
