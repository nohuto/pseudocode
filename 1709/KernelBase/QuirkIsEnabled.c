/*
 * XREFs of QuirkIsEnabled @ 0x1800614E0
 * Callers:
 *     KernelbasePostInit @ 0x1800670C0 (KernelbasePostInit.c)
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800849F8 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled(unsigned int a1)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabledWorker(a1);
  else
    return 0LL;
}
