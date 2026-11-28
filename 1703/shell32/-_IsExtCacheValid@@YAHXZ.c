/*
 * XREFs of ?_IsExtCacheValid@@YAHXZ @ 0x1800336AC
 * Callers:
 *     ?_EnsureExtCache@@YAHXZ @ 0x1800335E4 (-_EnsureExtCache@@YAHXZ.c)
 * Callees:
 *     ?SHHasTimeoutElapsed@@YAHKK@Z @ 0x180030D58 (-SHHasTimeoutElapsed@@YAHKK@Z.c)
 */

__int64 _IsExtCacheValid(void)
{
  unsigned int v0; // ebx

  v0 = 0;
  if ( g_pExtCache && !SHHasTimeoutElapsed(g_cTicksExtCount, 0x5265C00u) )
    LOBYTE(v0) = SHGlobalCounterGetValue(GLOBALCOUNTER_RESTRICTIONS) == g_lProcessExtCount;
  return v0;
}
