/*
 * XREFs of QuirkIsEnabledForProcess @ 0x1800A03F0
 * Callers:
 *     <none>
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x18007AE18 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabledForProcess(__int64 a1, unsigned int a2, __int64 a3)
{
  if ( IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabledForProcessWorker(a1, a2, a3);
  else
    return 2147500033LL;
}
