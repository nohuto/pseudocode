/*
 * XREFs of ?GetIdleState@CImmersiveSessionIdleDetector@@UEAAJPEAH@Z @ 0x1801067B0
 * Callers:
 *     ?RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z @ 0x180111CC8 (-RegisterSessionIdleDetector@CSingleViewShellExperience@@AEAAJPEAK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveSessionIdleDetector::GetIdleState(CImmersiveSessionIdleDetector *this, int *a2)
{
  *a2 = *((unsigned __int8 *)this + 24);
  return 0LL;
}
