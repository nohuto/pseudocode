/*
 * XREFs of ?UpdateScaleFactorTimerCallback@ScaleFactorCache@@KAXPEAXE@Z @ 0x1800F7FE0
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ @ 0x1800F8018 (-UpdateScaleFactors@ScaleFactorCache@@IEAAXXZ.c)
 */

void __fastcall ScaleFactorCache::UpdateScaleFactorTimerCallback(void *parameter, unsigned __int8 __formal)
{
  ScaleFactorCache::UpdateScaleFactors(*(ScaleFactorCache **)parameter);
  DeleteTimerQueueTimer(0LL, *((HANDLE *)parameter + 1), 0LL);
  operator delete(*(void **)parameter);
  operator delete(parameter);
}
