/*
 * XREFs of ?_IsExtCacheValid@@YAHXZ @ 0x1800BC614
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x1800BC56C (-_EnsureExtCache@@YAHXZ.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x1800BCA68 (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 */

__int64 _IsExtCacheValid(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_pExtCache && !(unsigned int)SHHasTimeoutElapsed(g_cTicksExtCount, 0x5265C00u) )
    LOBYTE(v0) = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount;
  return v0;
}
