/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x18007A8E4
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x180073050 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x1800734D0 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x1800739B0 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseInitAppcompatCacheSupport @ 0x180078AC0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x18009B200 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x18009B260 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x18009B300 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x18009B330 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x18009B350 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x18009B380 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C860 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801F1A98 == 1 )
    return 1;
  if ( dword_1801F1A98 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801F1A98 = 2 - (v1 != 0);
  return result;
}
