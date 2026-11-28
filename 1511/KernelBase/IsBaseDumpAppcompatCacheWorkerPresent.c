/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x18007A6B4
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x18006F630 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x18006FDE0 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x180070D90 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseInitAppcompatCacheSupport @ 0x180074300 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x18009C5B0 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x18009C610 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x18009C6B0 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x18009C6E0 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x18009C700 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x18009C730 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x18007C5A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_1801C0A58 == 1 )
    return 1;
  if ( dword_1801C0A58 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_1801C0A58 = 2 - (v1 != 0);
  return result;
}
