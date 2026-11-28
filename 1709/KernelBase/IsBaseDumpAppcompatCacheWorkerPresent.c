/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x180084690
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x18007C110 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x18007C650 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x18007CAD0 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseInitAppcompatCacheSupport @ 0x1800814E0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800AE1F0 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800AE250 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800AE2F0 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800AE320 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800AE340 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800AE370 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x180085C00 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180231E60 == 1 )
    return 1;
  if ( dword_180231E60 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_180231E60 = 2 - (v1 != 0);
  return result;
}
