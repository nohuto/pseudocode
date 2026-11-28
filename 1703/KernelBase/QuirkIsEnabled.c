/*
 * XREFs of QuirkIsEnabled @ 0x18005D030
 * Callers:
 *     KernelBaseDllInitialize @ 0x18000BEC0 (KernelBaseDllInitialize.c)
 * Callees:
 *     IsQuirkIsEnabledForPackageWorkerPresent @ 0x1800871E4 (IsQuirkIsEnabledForPackageWorkerPresent.c)
 */

__int64 __fastcall QuirkIsEnabled(unsigned int a1)
{
  if ( (unsigned __int8)IsQuirkIsEnabledForPackageWorkerPresent() )
    return QuirkIsEnabledWorker(a1);
  else
    return 0LL;
}
