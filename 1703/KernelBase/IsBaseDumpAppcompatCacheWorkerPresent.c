/*
 * XREFs of IsBaseDumpAppcompatCacheWorkerPresent @ 0x180086E2C
 * Callers:
 *     BaseReadAppCompatDataForProcess @ 0x180075C30 (BaseReadAppCompatDataForProcess.c)
 *     BaseFreeAppCompatDataForProcess @ 0x180076490 (BaseFreeAppCompatDataForProcess.c)
 *     BaseIsAppcompatInfrastructureDisabled @ 0x1800772C0 (BaseIsAppcompatInfrastructureDisabled.c)
 *     BaseInitAppcompatCacheSupport @ 0x1800837B0 (BaseInitAppcompatCacheSupport.c)
 *     BaseCheckAppcompatCache @ 0x1800AC9E0 (BaseCheckAppcompatCache.c)
 *     BaseCheckAppcompatCacheEx @ 0x1800ACA40 (BaseCheckAppcompatCacheEx.c)
 *     BaseCleanupAppcompatCacheSupport @ 0x1800ACAE0 (BaseCleanupAppcompatCacheSupport.c)
 *     BaseDumpAppcompatCache @ 0x1800ACB10 (BaseDumpAppcompatCache.c)
 *     BaseFlushAppcompatCache @ 0x1800ACB30 (BaseFlushAppcompatCache.c)
 *     BaseUpdateAppcompatCache @ 0x1800ACB60 (BaseUpdateAppcompatCache.c)
 * Callees:
 *     ApiSetQueryApiSetPresence_0 @ 0x1800883A0 (ApiSetQueryApiSetPresence_0.c)
 */

char IsBaseDumpAppcompatCacheWorkerPresent()
{
  char result; // al
  char v1; // [rsp+30h] [rbp+8h] BYREF

  if ( dword_180218C18 == 1 )
    return 1;
  if ( dword_180218C18 == 2 )
    return 0;
  v1 = 0;
  if ( (int)ApiSetQueryApiSetPresence_0(L"HJ", &v1) < 0 )
    return 0;
  result = v1;
  dword_180218C18 = 2 - (v1 != 0);
  return result;
}
